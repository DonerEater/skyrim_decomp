// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: InitializeFields0And8And10_159b390.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x159b390 InitializeFields0And8And10_159b390
// CI hash: 0x159b390 ?InitializeFields0And8And10_159b390@@YAPEAUFields_159b390@@PEAU1@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142670000_d_o2.cpp:43
// Adapted bodies: InitializeFields0And8And10_159b390, from src/f4staging/f4blk_142670000_d_o2.cpp (0x14267d1c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_159b390.h"

// Sets unk00, unk08 and unk10 to 0 and returns the object.
Fields_159b390* InitializeFields0And8And10_159b390(Fields_159b390* fields)
{
    fields->unk00 = 0;
    fields->unk08 = 0;
    fields->unk10 = 0;
    return fields;
}
