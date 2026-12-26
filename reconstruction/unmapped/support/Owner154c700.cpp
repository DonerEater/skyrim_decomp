// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x154c700 Owner154c700::Function154c700
// CI hash: 0x154c700 ?Function154c700@Owner154c700@@QEAAXIMM@Z
#include "Owner154c700.h"

// Sets two values at the place that the shared layout gives.
void Owner154c700::Function154c700(std::uint32_t a_index, float a_first, float a_second)
{
    float* values = Values(g_layout20cff50->unk40[a_index]);
    values[0] = a_first;
    values[1] = a_second;
}
