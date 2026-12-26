// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa6cf60 GroupList::RemoveName
// CI hash: 0xa6cf60 ?RemoveName@GroupList@@QEAAXPEBD@Z
// Adapted bodies: none
#include "GroupList_a6cf60.h"

// Upper and lower case count as the same.
// BUG: the index also moves on after a removal, so the group that takes the removed one's place is not looked at.
void GroupList::RemoveName(const char* a_name)
{
    std::uint32_t removed = 0;
    for (std::uint32_t i = 0; i < groups.size; ++i) {
        NameGroup& group = groups.data[i];
        for (std::uint32_t j = 0; j < group.names.size; ++j) {
            if (_stricmp(group.names[j], a_name) == 0) {
                groups.RemoveAt(i, 1);
                ++removed;
                break;
            }
        }
    }
    if (removed) {
        Changed();
    }
}
