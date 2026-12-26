// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Adapted bodies: none
// 0x15f1520 Owner15f1520::Function15f1520
// CI hash: 0x15f1520 ?Function15f1520@Owner15f1520@@QEAAXM@Z
#include "Owner15f1520.h"

// guess: sets the opacity of one colour, which is its highest byte: takes the old one out and puts the new one in.
void Owner15f1520::Function15f1520(float a_opacity)
{
    const std::uint32_t color = unkA0;
    const std::int32_t old = color >> 24;
    const float opacity = a_opacity * 255.0F;
    if (opacity != static_cast<float>(old)) {
        unkA0 = color - (old << 24) + (static_cast<std::uint32_t>(opacity) << 24);
    }
}
