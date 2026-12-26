// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xea4660 TouchPadDevice_ea4660::SetDefaultResolution
// Adapted bodies: none
#include "TouchPadDevice_ea4660.h"

// Sets the size of the pad from the version of the device.
void TouchPadDevice_ea4660::SetDefaultResolution()
{
    marginX = 13;
    marginY = 13;
    if (version >= kLargePadVersion) {
        resolution = 4486;
        width = 1920;
        height = 942;
    } else {
        resolution = 4220;
        width = 1920;
        height = 754;
    }
}
