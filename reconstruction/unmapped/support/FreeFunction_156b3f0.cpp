// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation momusdigital/f4_decomp@ac7151ed; adapted bodies: Function156b3f0.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x156b3f0 Function156b3f0
// CI hash: 0x156b3f0 ?Function156b3f0@@YAXPEBMIPEAM1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142970000_2_o2.cpp:33
// Adapted bodies: Function156b3f0, from src/f4staging/f4blk_142970000_2_o2.cpp (0x142972200) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_156b3f0.h"

// Writes the smallest and the largest value of the array to the two results.
void Function156b3f0(const float* pfArray, std::uint32_t uiCount, float* pfMin, float* pfMax)
{
    *pfMin = FLT_MAX;
    *pfMax = -FLT_MAX;
    for (std::uint32_t i = 0; i < uiCount; ++i) {
        // NOTE: original asks "not at least": a value that is not a number is stored as the smallest, unlike in the test for the largest.
        if (!(pfArray[i] >= *pfMin)) {
            *pfMin = pfArray[i];
        }
        if (pfArray[i] > *pfMax) {
            *pfMax = pfArray[i];
        }
    }
}
