// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x154c850 Owner154c850::Function154c850
// CI hash: 0x154c850 ?Function154c850@Owner154c850@@QEAAXIMM@Z
#include "Owner154c850.h"

// Sets two values at the place that the shared layout gives.
void Owner154c850::Function154c850(std::uint32_t a_index, float a_first, float a_second)
{
    float* values = Values(g_layout20cff48->unk50[a_index]);
    values[0] = a_first;
    values[1] = a_second;
}
