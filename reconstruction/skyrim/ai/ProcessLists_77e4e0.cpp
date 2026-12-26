// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from its twin 0x192360 (unmapped/support/INISettingCollection_192360.cpp); class, offsets and item type from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x77e4e0 ProcessLists::RemoveAliveActor
// CI hash: 0x77e4e0 ?RemoveAliveActor@ProcessLists@@QEAAXAEBI@Z
// Adapted bodies: the compared body, from its twin 0x192360 (unmapped/support/INISettingCollection_192360.cpp)
#include "ProcessLists_77e4e0.h"

// Takes the first entry with the given actor handle out of the list; an empty handle changes nothing.
void ProcessLists::RemoveAliveActor(const std::uint32_t& a_handle)
{
    ListNode78c2b0* const head = &aliveActorList;
    const std::uint32_t handle = a_handle;
    if (handle == 0) {
        return;
    }

    ListNode78c2b0* const headNext = head->next;
    if (headNext == nullptr && head->item == 0) {
        return;
    }

    ListNode78c2b0* cur = head;
    ListNode78c2b0* prev = head;
    while (cur != nullptr && cur->item != handle) {
        prev = cur;
        cur = cur->next;
    }

    if (cur != nullptr) {
        if (cur == head) {
            if (headNext != nullptr) {
                aliveActorList.next = headNext->next;
                head->item = headNext->item;
                headNext->next = nullptr;
                delete headNext;
            } else {
                head->item = 0;
            }
        } else {
            prev->next = cur->next;
            cur->next = nullptr;
            delete cur;
        }
    }
}
