// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12b4760 Function12b4760
// Adapted bodies: none
#include "FreeFunction_12b4760.h"

// Checks whether any item in a_list maps to the same category as the current mode returned by GetMode1290fc0.
bool Function12b4760(const ItemList12b4760* a_list)
{
    const std::uint64_t* it = a_list->items;
    const std::uint64_t* const end = it + a_list->count;
    for (; it != end; ++it) {
        std::int32_t itemCat;
        switch (*it) {
        case 3:
        case 4:
            itemCat = 1;
            break;
        case 5:
        case 6:
            itemCat = 4;
            break;
        case 1:
        case 8:
            itemCat = 2;
            break;
        default:
            itemCat = 0;
            break;
        }

        std::int32_t modeCat;
        switch (GetMode1290fc0()) {
        case 2:
            modeCat = 2;
            break;
        case 3:
            modeCat = 1;
            break;
        case 4:
            modeCat = 0;
            break;
        case 5:
            modeCat = 4;
            break;
        default:
            modeCat = 0;
            break;
        }

        if (itemCat == modeCat) {
            return true;
        }
    }
    return false;
}
