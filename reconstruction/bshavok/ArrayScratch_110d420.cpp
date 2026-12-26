// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x110d420 ProcessArrays_110d420
// Adapted bodies: none
#include "ArrayScratch_110d420.h"

// Runs the worker step with two temporary integer arrays and frees them on exit.
void ProcessArrays_110d420(void* a_ctx, void* a_input)
{
    ArrayScratch_110d420 first;
    ArrayScratch_110d420 second;
    RunStep_110d420(a_ctx, a_input, 0, &first, &second);
}
