// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9c2260 SkyrimScript::PathingCallbackMgr::ProcessEvent
// CI hash: 0x9c2260 ?ProcessEvent@PathingCallbackMgr@SkyrimScript@@UEAAIPEBUBSPathEvent@@PEAV?$BSTEventSource@UBSPathEvent@@@@@Z
// Adapted bodies: SkyrimScript::PathingCallbackMgr::ProcessEvent, from momusdigital/f4_decomp
// src/f4staging/f4blk_141340000_0_f4.cpp, revision ac7151ed, CC0-1.0.
#include "PathingCallbackMgr_9c2260.h"

#include <cstring>

// Copies the call that waits for a path request; false when none waits.
inline bool GetAt(const PathingCallbackMap_9c1c40& a_map, const std::uint32_t& a_key, LatentPathingCallback& a_callback)
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    bool found = false;
    if (a_map.entries) {
        const PathingCallbackEntry_9c1c40* entry = &a_map.entries[hash & (a_map.capacity - 1)];
        if (entry->next) {
            const std::uint32_t key = a_key;
            do {
                if (entry->key == key) {
                    a_callback = entry->callback;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != a_map.end);
        }
    }
    return found;
}

// Takes a path request out of the table; the next place of the chain moves up into the hole.
inline bool RemoveAt(PathingCallbackMap_9c1c40& a_map, const std::uint32_t& a_key)
{
    std::uint32_t hash;
    HashKey(&hash, a_key);
    bool found = false;
    if (a_map.entries) {
        PathingCallbackEntry_9c1c40* entry = &a_map.entries[hash & (a_map.capacity - 1)];
        if (entry->next) {
            PathingCallbackEntry_9c1c40* previous = nullptr;
            const std::uint32_t          key = a_key;
            do {
                if (entry->key == key) {
                    found = true;
                    PathingCallbackEntry_9c1c40* const next = entry->next;
                    if (next == a_map.end) {
                        if (previous) {
                            previous->next = const_cast<PathingCallbackEntry_9c1c40*>(a_map.end);
                        }
                        entry->next = nullptr;
                        entry->callback.~LatentPathingCallback();
                    } else {
                        entry->next = nullptr;
                        entry->callback.~LatentPathingCallback();
                        memcpy_s(entry, sizeof(*entry), next, sizeof(*next));
                        next->next = nullptr;
                    }
                    ++a_map.freeCount;
                } else {
                    previous = entry;
                    entry = entry->next;
                }
            } while (!found && entry != a_map.end);
        }
    }
    return found;
}

// Gives a waiting script call its answer, when its machine is known.
inline void ReturnResult(const BSTSmartPointer<VM>& a_vm, std::uint32_t a_stackID, bool a_result)
{
    if (a_vm.ptr) {
        BSScript::Variable result(BSScript::TypeInfo{ BSScript::TypeInfo::RawType::kBool });
        result.SetBool(a_result);
        a_vm.ptr->ReturnFromLatent(a_stackID, result);
    }
}

// Answers the script call that waits for this path, and forgets it.
std::uint32_t SkyrimScript::PathingCallbackMgr::ProcessEvent(const BSPathEvent* a_event, BSTEventSource<BSPathEvent>*)
{
    BSSpinLockGuard       guard(lock);
    LatentPathingCallback callback;
    if (GetAt(callbacks, a_event->requestID, callback)) {
        ReturnResult(callback.spVM, callback.stackID, a_event->success != 0);
        AutoMemContext context(kScriptContext);
        RemoveAt(callbacks, a_event->requestID);
    }
    return 0;
}
