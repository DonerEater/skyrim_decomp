// Source exposure: binary-analysis (no community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1383340 Function1383340
// Adapted bodies: none
#include "FreeFunction_1383340.h"

void Function1383340(Self_1383340* a_self, SharedPtr_1383340* a_item)
{
    Slot_1383340* slot = &a_self->slots00[a_item->ptr00->GetBucket()];
    Lock_1383340(slot->queues10[0].lock00);
    Lock_1383340(slot->queues10[1].lock00);
    Queue_1383340* active = &slot->queues10[slot->activeIdx08];
    Lock_1383340(active->lock00);

    Vec_1383340* vec = &active->vec28;
    SharedPtr_1383340* end = vec->end08;
    if (vec->cap10 != end) {
        end->ptr00 = a_item->ptr00;
        end->ctrl08 = a_item->ctrl08;
        a_item->ptr00 = nullptr;
        a_item->ctrl08 = nullptr;
        ++vec->end08;
    } else {
        EmplaceRealloc_1383340(vec, end, a_item);
    }

    Unlock_1383340(active->lock00);
    Unlock_1383340(slot->queues10[1].lock00);
    Unlock_1383340(slot->queues10[0].lock00);

    const std::uint64_t count = GetCount_1383340(slot);
    if (slot->maxCountC0 < count) {
        slot->maxCountC0 = count;
    }
}
