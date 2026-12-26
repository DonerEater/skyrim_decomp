// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe354a0 Functione354a0
// Adapted bodies: none.
#include "FreeFunction_e354a0.h"

// Parse a six-digit hex color attribute and apply its RGB bits to each style target.
void Functione354a0(void* unused, TargetList_e354a0* targets, AttrList_e354a0* attrs)
{
    (void)unused;
    TagAttr_e354a0* items = attrs->items;
    std::uint32_t attrIndex = 0;
    if (items[0].type == 2) {
        attrIndex = 1;
        if (attrs->count < 2) {
            return;
        }
    }

    if (items[attrIndex].type != 4 || items[attrIndex].length != 7) {
        return;
    }

    std::uint32_t color = 0;
    ParseHexColor_e354a0(items[attrIndex].text + 1, color);
    for (std::size_t k = 0; k < targets->count; ++k) {
        StyleTarget_e354a0* target = targets->items[k];
        target->color = (target->color & 0xFF000000u) | (color & 0x00FFFFFFu);
        target->flags |= 1u;
    }
}
