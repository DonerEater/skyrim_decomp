// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1b3470 Filter1b3470::Visit
// CI hash: 0x1b3470 ?Visit@Filter1b3470@@QEAAIAEBQEAUItem1b3470@@@Z
// 0x1b3510 Filter1b3510::Visit
// CI hash: 0x1b3510 ?Visit@Filter1b3510@@QEAAIAEBQEAUItem1b3470@@@Z
// Adapted bodies: none
#include "Filter1b3470.h"

// Hands the item on when its unk40 is in the list, and returns what that gives. Returns one when there is no item or its unk40 is not in the list.
std::uint32_t Filter1b3470::Visit(Item1b3470* const& a_item)
{
    std::uint32_t result = 1;
    if (a_item) {
        const void* const wanted = a_item->unk40;
        if (list->Find(wanted) != -1) {
            result = next->Add(a_item);
        }
    }
    return result;
}

// Hands the item on when its unk40 is in the list, and returns what that gives. Returns one when there is no item or its unk40 is not in the list.
std::uint32_t Filter1b3510::Visit(Item1b3470* const& a_item)
{
    std::uint32_t result = 1;
    if (a_item) {
        const void* const wanted = a_item->unk40;
        if (list->Find(wanted) != -1) {
            result = next->Add(a_item);
        }
    }
    return result;
}
