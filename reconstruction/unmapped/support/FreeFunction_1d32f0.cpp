// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1d32f0 Function1d32f0
// Adapted bodies: none.
#include "FreeFunction_1d32f0.h"

// Removes and deletes the entry at removeIndex by compacting the remaining pointers into a newly allocated array.
void Function1d32f0(Owner_1d32f0* self, std::uint32_t removeIndex)
{
    std::uint8_t count = self->list08->count04;
    if (count == 0 || removeIndex >= count) {
        return;
    }

    const std::uint8_t newCount = static_cast<std::uint8_t>(count - 1u);
    Entry_1d32f0** const newItems = AllocateItems_1d2fc0(self, newCount);

    std::uint32_t dst = 0;
    for (std::uint32_t i = 0; i < self->list08->count04; ++i) {
        if (i != removeIndex) {
            newItems[dst++] = self->list08->items08[i];
        } else {
            delete self->list08->items08[i];
        }
    }

    FreeItems_1d32f0(self->list08->items08);
    self->list08->count04 = newCount;
    self->list08->items08 = newItems;
}
