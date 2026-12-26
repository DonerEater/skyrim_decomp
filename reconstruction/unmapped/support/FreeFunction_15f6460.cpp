// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x15f6460 Function15f6460
// Adapted bodies: none.
#include "FreeFunction_15f6460.h"

// Dispatches the selected item target in a_obj->sub68 to Helper_15c1cc0 or Helper_15c1930 based on flagA8.
void Function15f6460(Obj15f6460* a_obj)
{
    Sub15f6460* const sub = a_obj->sub68;
    const std::int32_t idx = sub->idx58;
    if (idx >= sub->limit90 || idx == 0) {
        return;
    }
    Item15f6460* const item = sub->items80[static_cast<std::uint32_t>(idx)];
    if (item->flagA8 != 0) {
        Helper_15c1cc0(0x10, item->targetA0);
        return;
    }
    void* const target = item->targetA0;
    if (target != nullptr) {
        Helper_15c1930(0x0F, target);
    }
}
