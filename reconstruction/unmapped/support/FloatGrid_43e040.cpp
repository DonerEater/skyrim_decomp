// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x43e040 FloatGrid::GetScaled
// CI hash: 0x43e040 ?GetScaled@FloatGrid@@QEBA?AV1@M@Z
// Adapted bodies: none
#include "FloatGrid_43e040.h"

// The new grid has the same width and height; this one does not change.
FloatGrid FloatGrid::GetScaled(float a_scale) const
{
    FloatGrid result(width, height);
    auto scaled = result.values.begin();
    for (auto value = values.begin(); value != values.end(); ++value, ++scaled) {
        *scaled = a_scale * *value;
    }
    return result;
}
