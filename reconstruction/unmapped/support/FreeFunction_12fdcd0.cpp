// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x12fdcd0 Obj12fdcd0::AssignFromGenerator
// Adapted bodies: none.
#include "FreeFunction_12fdcd0.h"

// Generates a new text and move-assigns it into textD9D0.
void Obj12fdcd0::AssignFromGenerator()
{
    textD9D0 = GenerateText12fdcd0();
}
