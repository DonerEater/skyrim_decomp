// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (binary-analysis of the pinned image listing; TESV 2013 symbol map names).
// Code origin: adapted from this project's reconstruction of 0x246c20 (reconstruction/unmapped/support/LipSynchAnimDB_246c20.cpp).
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: adapted from this project's reconstruction of 0x246c20 (reconstruction/unmapped/support/LipSynchAnimDB_246c20.cpp) and of 0xfd47d0 (reconstruction/unmapped/support/FreeFunction_fd47d0.cpp).
// 0xfd4e50 Ownerfd4e50::Functionfd4e50
// CI hash: 0xfd4e50 ?Functionfd4e50@Ownerfd4e50@@QEAAXPEAUResourceEntry246c20@@@Z
// CASCtrl: SYMBOLS(tesv-2013-map)
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "Ownerfd4e50.h"

// Puts a load request back into the pool. It does the same as Functionfd47d0 and serves an entry whose load is cancelled.
inline void ReleaseArgs(Poolfd47d0* a_pool, Entryfd47d0* a_args)
{
    if (a_args == nullptr) {
        return;
    }
    if (a_args < a_pool->entries || a_args >= &a_pool->entries[1024]) {
        return;
    }

    Functioneb1100(&a_args->unk08);

    std::uint32_t spinCount = 0;
    // atomic index increment into the free list
    std::uint32_t slot = static_cast<std::uint32_t>(_InterlockedExchangeAdd(&a_pool->freeIndex, 1));
    // atomic compare-exchange publishes the request once the slot is empty
    while (_InterlockedCompareExchangePointer(&a_pool->freeList[slot], a_args, nullptr) != nullptr) {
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
void Ownerfd4e50::Functionfd4e50(ResourceEntry246c20* a_entry)
{
    std::uint32_t ctrl = a_entry->ctrl;
    for (;;) {
        const std::uint32_t old = ctrl;
        const std::uint32_t state = ctrl & ResourceEntry246c20::kStateMask;
        if (ctrl & ResourceEntry246c20::kUpdating) {
            // finish the update; an entry nobody refers to goes to the release queue
            const std::uint32_t refs = ctrl & ResourceEntry246c20::kRefCountMask;
            ctrl = a_entry->CASCtrl(
                refs == 0 ? ResourceEntry246c20::kReleasing : (ctrl & ~ResourceEntry246c20::kUpdating), ctrl);
            if (ctrl == old) {
                if (refs == 0) {
                    releaseQueue.lists.Push(reinterpret_cast<Node664e40*>(a_entry), releaseQueue.flushIndex + 31);
                }
                return;
            }
        } else if (ctrl == ResourceEntry246c20::kQueued || ctrl == ResourceEntry246c20::kReloading) {
            // no references are left: cancel the load
            ctrl = a_entry->CASCtrl(ResourceEntry246c20::kLocked | ResourceEntry246c20::kCancelled, ctrl);
            if (ctrl == old) {
                Entryfd47d0* args = reinterpret_cast<Entryfd47d0*>(a_entry->args);
                a_entry->args = nullptr;
                ReleaseArgs(&argsPool, args);

                std::uint32_t expected;
                do {
                    expected = ctrl;
                    ctrl = a_entry->CASCtrl(ctrl & ResourceEntry246c20::kRefCountMask, ctrl);
                } while (ctrl != expected);
                return;
            }
        } else if (state == ResourceEntry246c20::kReloading || state == ResourceEntry246c20::kQueued) {
            std::uint32_t locked = ctrl | ResourceEntry246c20::kLocked;
            const std::uint32_t unlocked = ctrl & ~ResourceEntry246c20::kLocked;
            ctrl = a_entry->CASCtrl(locked, unlocked);
            if (ctrl == unlocked) {
                Entryfd47d0* args = reinterpret_cast<Entryfd47d0*>(a_entry->args);
                a_entry->args = nullptr;
                const std::uint32_t error =
                    LoadEntry_fd4ce0(a_entry, static_cast<const char*>(args->unk08), *args, state);
                Functionfd47d0(&argsPool, args);

                if (error != 0) {
                    std::uint32_t current = a_entry->ctrl;
                    std::uint32_t expected;
                    do {
                        expected = current;
                        current = a_entry->CASCtrl(
                            (current & ResourceEntry246c20::kRefCountMask) | ResourceEntry246c20::kFailed, current);
                    } while (current != expected);
                    return;
                }

                for (;;) {
                    const std::uint32_t expected = locked;
                    const std::uint32_t refs = locked & ResourceEntry246c20::kRefCountMask;
                    if (refs == 0) {
                        // the last reference went away during the load
                        locked = a_entry->CASCtrl(ResourceEntry246c20::kReleasing, locked);
                        if (locked == expected) {
                            releaseQueue.lists.Push(reinterpret_cast<Node664e40*>(a_entry), releaseQueue.flushIndex + 31);
                            return;
                        }
                    } else {
                        locked = a_entry->CASCtrl(refs | ResourceEntry246c20::kLoaded, locked);
                        if (locked == expected) {
                            return;
                        }
                    }
                }
            }
        }
    }
}
