// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x120eb40 Function120eb40
// CI hash: 0x120eb40 ?Function120eb40@@YAMM@Z
#include "FreeFunction_120eb40.h"

// Keeps the value between one and two.
float Function120eb40(float a_value)
{
    return Smaller120eb40(Larger120eb40(a_value, 1.0F), 2.0F);
}
