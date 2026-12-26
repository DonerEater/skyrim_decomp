// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x65f990 Function65f990
// Adapted bodies: none.
#include "FreeFunction_65f990.h"

// Populate a temporary string list and pass each element to the visitor until it stops.
void Function65f990()
{
    StringArray_65f990 list(0x20);
    PopulateStrings_65f990(&list, true);
    std::uint32_t count = list.size;
    if (count) {
        Visitor_65f990 visitor;
        FixedString_65f990* it = list.entries;
        FixedString_65f990* end = it + count;
        while (it != end) {
            if (visitor.Visit(it) != 1) {
                break;
            }
            ++it;
        }
    }
}
