// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x6e2c00 Function6e2c00
#include "FreeFunction_6e2c00.h"

// Clears a_self, copies name00 from a_src, and allocates and copies its per-character float array.
void Function6e2c00(Item_6e2c00* a_self, const Item_6e2c00* a_src)
{
    a_self->Clear();
    a_self->name00.CopyFrom(&a_src->name00);
    const std::uint32_t count = a_self->name00.GetLength();
    if (count != 0) {
        a_self->data08 = new Elem_6e2c00[count];
        for (std::uint32_t i = 0; i < count; ++i) {
            a_self->data08[i].value00 = a_src->data08[i].value00;
        }
    }
}
