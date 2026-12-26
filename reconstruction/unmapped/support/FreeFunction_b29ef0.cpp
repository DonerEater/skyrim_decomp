// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb29ef0 Functionb29ef0
// CI hash: 0xb29ef0 ?Functionb29ef0@@YAXPEAULayout_b29ef0@@PEAM1@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1419b0000_e_o2.cpp:589
// Adapted bodies: Functionb29ef0, from src/f4staging/f4blk_1419b0000_e_o2.cpp (0x1419bec40) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_b29ef0.h"

// Writes first and second of layout to the outputs; when their sum exceeds total, writes first scaled by total over the sum
// and the rest of total instead.
void Functionb29ef0(Layout_b29ef0* layout, float* outFirst, float* outSecond)
{
    float first = layout->first;
    float sum = first + layout->second;
    if (sum > layout->total) {
        float scaled = layout->total / sum * first;
        *outFirst = scaled;
        *outSecond = layout->total - scaled;
    } else {
        *outFirst = first;
        *outSecond = layout->second;
    }
}
