// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xb428c0 IndexLists::AddFace
// CI hash: 0xb428c0 ?AddFace@IndexLists@@QEAAXPEBUFaceIndex@@H@Z
// Adapted bodies: none
#include "IndexLists_b428c0.h"

// Adds a face: how many corners it has, and the index of each.
void IndexLists::AddFace(const FaceIndex* a_indices, std::int32_t a_count)
{
    counts.PushBack(static_cast<std::uint8_t>(a_count));
    for (std::int32_t i = 0; i < a_count; i++) {
        indices.PushValue(a_indices[i].index);
    }
}
