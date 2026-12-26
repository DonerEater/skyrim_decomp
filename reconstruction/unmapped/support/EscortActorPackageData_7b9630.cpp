// Source exposure: mixed (the image's run-time type information; the pinned image listing).
// Code origin: adapted from its twin 0x192360 (unmapped/support/INISettingCollection_192360.cpp); class, offsets and item type from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// 0x7b9630 EscortActorPackageData::RemoveHandle
// CI hash: 0x7b9630 ?RemoveHandle@EscortActorPackageData@@QEAAXAEBI@Z
// Adapted bodies: the compared body, from its twin 0x192360 (unmapped/support/INISettingCollection_192360.cpp)
#include "EscortActorPackageData_7b9630.h"

// Takes the first entry with the given handle out of the list; an empty handle changes nothing.
void EscortActorPackageData::RemoveHandle(const std::uint32_t& a_handle)
{
    ListNode78c2b0* const head = &handles;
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
                handles.next = headNext->next;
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
