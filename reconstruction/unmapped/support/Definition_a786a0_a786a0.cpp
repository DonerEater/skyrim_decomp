// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa786a0 Definition_a786a0::operator!=
// CI hash: 0xa786a0 ??9Definition_a786a0@@QEBA_NAEBV0@@Z
// Adapted bodies: none
#include "Definition_a786a0_a786a0.h"

// Compares the number of members, then the members in their order by name, type and value, and last the name and the category.
// Names and types of members are pooled strings, so their addresses are compared.
bool Definition_a786a0::operator!=(const Definition_a786a0& a_other) const
{
    if (memberCount != a_other.memberCount) {
        return true;
    }
    bool isDifferent = false;
    for (std::uint32_t index = 0; index < memberCount; ++index) {
        const Member_a786a0* const right = a_other.members[index];
        const Member_a786a0* const left = members[index];
        if (left->name != right->name || left->type != right->type || !left->value.IsEqual(right->value)) {
            isDifferent = true;
            break;
        }
    }
    return isDifferent || !(name == a_other.name.entry) || !(category == a_other.category.entry);
}
