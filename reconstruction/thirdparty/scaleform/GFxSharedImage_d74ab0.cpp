// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xd74ab0 GFxSharedImage::~GFxSharedImage
// CI hash: 0xd74ab0 ??1GFxSharedImage@@UEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxSharedImage_d74ab0.h"

// Gives up the share of the pixels.
GFxSharedImage::~GFxSharedImage()
{
    if (pixels) {
        pixels->Release();
    }
}
