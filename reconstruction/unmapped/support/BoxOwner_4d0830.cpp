// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x4d0830 BoxOwner::UpdateIsLarge
// CI hash: 0x4d0830 ?UpdateIsLarge@BoxOwner@@QEAAXXZ
// Adapted bodies: none
#include "BoxOwner_4d0830.h"

// Twice the height is enough. With less than that, but at least the height, the two widths decide.
// BUG: the second width counts when it is too small, not when it is large enough.
void BoxOwner::UpdateIsLarge()
{
    const float height = g_height20b3270;
    const float width = g_width20b3288;
    const Vector4d0830 size = box->maximum - box->minimum;
    if (size.z >= height + height || (size.z >= height && (size.x >= width || !(size.y >= width)))) {
        box->isLarge = true;
    } else {
        box->isLarge = false;
    }
}
