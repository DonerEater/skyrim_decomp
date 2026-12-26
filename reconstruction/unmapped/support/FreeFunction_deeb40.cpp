// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xdeeb40 Functiondeeb40
// Adapted bodies: none
#include "FreeFunction_deeb40.h"

// Iterates paged items and updates style-flagged slots for both style indices on each item.
void Functiondeeb40(Owner_deeb40* a_self, PagedItems_deeb40* a_paged, Style_deeb40* a_styles, void* a_arg)
{
    for (std::uint32_t i = 0; i < a_paged->count28; ++i) {
        Item_deeb40* item = &a_paged->pages40[static_cast<std::size_t>(i) >> 6][static_cast<std::size_t>(i) & 0x3Fu];
        if (item->idx10 >= 0 && (a_styles[item->idx10].flags00 & 0x50u) != 0u) {
            if (a_self->array168.size08 == 0) {
                Ensure_deeb40(&a_self->array168, a_arg);
            }
            Slot_deeb40& slot = a_self->array168.data00[item->idx10];
            ProcessItem_deeb40(item, &slot.field00, &slot.field04, &slot.field08, &slot.field0C);
        }
        if (item->idx14 >= 0 && (a_styles[item->idx14].flags00 & 0x50u) != 0u) {
            if (a_self->array168.size08 == 0) {
                Ensure_deeb40(&a_self->array168, a_arg);
            }
            Slot_deeb40& slot = a_self->array168.data00[item->idx14];
            ProcessItem_deeb40(item, &slot.field00, &slot.field04, &slot.field08, &slot.field0C);
        }
    }
}
