// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: adapted from the merged bsshader/ImageSpaceEffectRefraction_1565a70, which has the deleting form of this destructor.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1565500 ImageSpaceEffectRefraction::~ImageSpaceEffectRefraction
// CI hash: 0x1565500 ??1ImageSpaceEffectRefraction@@UEAA@XZ
// Adapted bodies: the compared body, from reconstruction/bsshader/ImageSpaceEffectRefraction_1565a70.cpp.
#include "ImageSpaceEffectRefraction_1565500.h"

// Deletes the first parameter block and empties its place, then lets the buffer go before the base is destroyed.
ImageSpaceEffectRefraction::~ImageSpaceEffectRefraction()
{
    ImageSpaceEffectParam* param = params._data[0];
    if (param) {
        delete param;
        params.SetAt(0, nullptr);
    }
    if (buffer.Function15550a0()) {
        buffer.Function15550d0();
    }
}
