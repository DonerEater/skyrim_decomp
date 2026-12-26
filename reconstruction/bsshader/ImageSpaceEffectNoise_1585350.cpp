// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: adapted from the merged bsshader/ImageSpaceEffectNoise_1586580, which has the deleting form of this destructor.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1585350 ImageSpaceEffectNoise::~ImageSpaceEffectNoise
// CI hash: 0x1585350 ??1ImageSpaceEffectNoise@@UEAA@XZ
// Adapted bodies: the compared body, from reconstruction/bsshader/ImageSpaceEffectNoise_1586580.cpp.
#include "ImageSpaceEffectNoise_1585350.h"

// Deletes both parameter blocks and empties their places before the entries and the base go.
ImageSpaceEffectNoise::~ImageSpaceEffectNoise()
{
    if (params[0]) {
        delete params[0];
        params.SetAt(0, nullptr);
    }
    if (params[1]) {
        delete params[1];
        params.SetAt(1, nullptr);
    }
}
