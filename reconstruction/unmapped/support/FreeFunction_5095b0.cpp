// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; CrashLogger PDB names; TESV 2013 symbol map names).
// Code origin: adapted from this project's reconstruction of 0x50ee90 (reconstruction/unmapped/support/FreeFunction_50ee90.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x50ee90 (reconstruction/unmapped/support/FreeFunction_50ee90.cpp) and of 0x507c50 (reconstruction/unmapped/support/FreeFunction_507c50.cpp).
// 0x5095b0 Function5095b0
// CI hash: 0x5095b0 ?Function5095b0@@YAXPEAUEntryDB5095b0@@PEAUResourceEntry50ee90@@@Z
// CASCtrl: SYMBOLS(tesv-2013-map)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "FreeFunction_5095b0.h"

// Puts a load request back into the pool. It does the same as Function507c50 and serves an entry whose load is cancelled.
inline void ReleaseArgs(Pool507c50* a_pool, Entry507c50* a_args)
{
    if (a_args == nullptr) {
        return;
    }
    if (a_args < a_pool->entries || a_args >= a_pool->entries + 512) {
        return;
    }

    ClearName507c50(&a_args->name);
    Release507c50(a_args->second);
    Release507c50(a_args->first);

    std::uint32_t spinCount = 0;
    // atomic index increment into the free list
    std::uint32_t slot = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&a_pool->next, 1));
    // atomic compare-exchange publishes the request once the slot is empty
    while (_InterlockedCompareExchangePointer(&a_pool->available[slot], a_args, nullptr) != nullptr) {
        if (spinCount < 10000u) {
            ++spinCount;
            Sleep(0);
        } else {
            Sleep(1);
        }
    }
    // full barrier after the slot is filled
    _mm_mfence();
}

// Carries out the step the entry's control word asks for: drop it, cancel its load, or load it.
void Function5095b0(EntryDB5095b0* a_db, ResourceEntry50ee90* a_entry)
{
    std::uint32_t ctrl = a_entry->ctrl;
    for (;;) {
        const std::uint32_t old = ctrl;
        const std::uint32_t state = ctrl & ResourceEntry50ee90::kStateMask;
        if (ctrl & ResourceEntry50ee90::kUpdating) {
            // finish the update; an entry nobody refers to goes to the release queue
            const std::uint32_t refs = ctrl & ResourceEntry50ee90::kRefCountMask;
            ctrl = a_entry->CASCtrl(
                refs == 0 ? ResourceEntry50ee90::kReleasing : (ctrl & ~ResourceEntry50ee90::kUpdating), ctrl);
            if (ctrl == old) {
                if (refs == 0) {
                    a_db->releaseQueue.Push(a_entry);
                }
                return;
            }
        } else if (ctrl == ResourceEntry50ee90::kQueued || ctrl == ResourceEntry50ee90::kReloading) {
            // no references are left: cancel the load
            ctrl = a_entry->CASCtrl(ResourceEntry50ee90::kLocked | ResourceEntry50ee90::kCancelled, ctrl);
            if (ctrl == old) {
                Entry507c50* args = reinterpret_cast<Entry507c50*>(a_entry->args);
                a_entry->args = nullptr;
                ReleaseArgs(&a_db->argsPool, args);

                std::uint32_t expected;
                do {
                    expected = ctrl;
                    ctrl = a_entry->CASCtrl(ctrl & ResourceEntry50ee90::kRefCountMask, ctrl);
                } while (ctrl != expected);
                return;
            }
        } else if (state == ResourceEntry50ee90::kReloading || state == ResourceEntry50ee90::kQueued) {
            std::uint32_t locked = ctrl | ResourceEntry50ee90::kLocked;
            const std::uint32_t unlocked = ctrl & ~ResourceEntry50ee90::kLocked;
            ctrl = a_entry->CASCtrl(locked, unlocked);
            if (ctrl == unlocked) {
                Entry507c50* args = reinterpret_cast<Entry507c50*>(a_entry->args);
                a_entry->args = nullptr;
                const std::uint32_t error =
                    a_db->LoadEntry_509420(a_entry, static_cast<const char*>(args->name), *args, state);
                Function507c50(&a_db->argsPool, args);

                if (error != 0) {
                    std::uint32_t current = a_entry->ctrl;
                    std::uint32_t expected;
                    do {
                        expected = current;
                        current = a_entry->CASCtrl(
                            (current & ResourceEntry50ee90::kRefCountMask) | ResourceEntry50ee90::kFailed, current);
                    } while (current != expected);
                    return;
                }

                for (;;) {
                    const std::uint32_t expected = locked;
                    const std::uint32_t refs = locked & ResourceEntry50ee90::kRefCountMask;
                    if (refs == 0) {
                        // the last reference went away during the load
                        locked = a_entry->CASCtrl(ResourceEntry50ee90::kReleasing, locked);
                        if (locked == expected) {
                            a_db->releaseQueue.Push(a_entry);
                            return;
                        }
                    } else {
                        locked = a_entry->CASCtrl(refs | ResourceEntry50ee90::kLoaded, locked);
                        if (locked == expected) {
                            return;
                        }
                    }
                }
            }
        }
    }
}
