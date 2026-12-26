// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6d020 GroupList_a6d020::RemoveKey
// CI hash: 0xa6d020 ?RemoveKey@GroupList_a6d020@@QEAAXUKey_611980@@@Z
// Adapted bodies: RemoveKey, from GroupList::RemoveName (unmapped/support/GroupList_a6cf60.cpp).
// removed, i, group: GUESS(low)
#include "GroupList_a6d020.h"

// BUG: the index also moves on after a removal, so the group that takes the removed one's place is not looked at.
void GroupList_a6d020::RemoveKey(Key_611980 a_key)
{
    std::uint32_t removed = 0;
    for (std::uint32_t i = 0; i < groups.size; ++i) {
        const Group_a6d020& group = groups.data[i];
        if (group.Matches(a_key)) {
            groups.RemoveAt(i, 1);
            ++removed;
        }
    }
    if (removed) {
        Changed();
    }
}
