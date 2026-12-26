// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa77d90 NamedList::AddUnique
// CI hash: 0xa77d90 ?AddUnique@NamedList@@QEAAXPEBD0@Z
// Adapted bodies: none
#include "NamedList_a77d90.h"

// Looks for an item with the name first and makes one when there is none.
void NamedList::AddUnique(const char* a_name, const char* a_value)
{
    if (a_name) {
        NamedItem* item = nullptr;
        for (std::uint32_t i = 0; i < items.iSize; ++i) {
            if (_stricmp(items.At(i)->GetName(), a_name) == 0) {
                item = items.At(i);
                break;
            }
        }
        if (!item) {
            item = new NamedItem(a_name, a_value);
            items.Append(item);
        }
    }
}
