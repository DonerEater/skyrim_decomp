// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the image's run-time type information; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xc62ef0 ArrayOfTuplesImplementation::View::SetReals
// CI hash: 0xc62ef0 ?SetReals@View@ArrayOfTuplesImplementation@@UEAAXPEBMH@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1417d0000_7_o2.cpp:219
// Adapted bodies: ArrayOfTuplesImplementation::View::SetReals, from src/f4staging/f4blk_1417d0000_7_o2.cpp (0x1417d7190) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "ArrayOfTuplesImplementation_c62ef0.h"

// guess: passes each of the first count values to the target, at consecutive indices from the view's start.
void ArrayOfTuplesImplementation::View::SetReals(const float* data, int count)
{
    int offset = 0;
    for (std::int64_t i = 0; i < count; ++offset, ++i) {
        impl->target->SetReal(start + offset, data[i]);
    }
}
