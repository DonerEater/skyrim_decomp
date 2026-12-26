// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1224c80 Function1224c80
// Adapted bodies: none
#include "FreeFunction_1224c80.h"

// Allocates a per-item scrap byte buffer and invokes slot 3 on every item in owner with context->field08 and its slot.
void Function1224c80(Owner_1224c80* owner, Context_1224c80* context)
{
    const std::uint32_t count = owner->count40;
    if (count == 0) {
        return;
    }

    ScrapByteArray_1224c80 buffer(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        owner->items30[i]->Slot03(&context->field08, &buffer.GetData()[i]);
    }
}
