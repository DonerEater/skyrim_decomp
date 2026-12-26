// Source exposure: mixed (the pinned image listing; through hkVector4_b06940.h, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xc55370 Functionc55370
// CI hash: 0xc55370 ?Functionc55370@@YAXAEBEAEAUVectorsc55370@@@Z
// Adapted bodies: none.
#include "FreeFunction_c55370.h"

// Clears two vectors for every axis that has at least one of its two bits set in the mask.
void Functionc55370(const std::uint8_t& a_mask, Vectorsc55370& a_vectors)
{
    if (a_mask != 0) {
        for (std::int32_t axis = 0; axis < kAxisCount; ++axis) {
            if (((a_mask >> (kBitsPerAxis * axis)) & kAxisMask) != 0) {
                a_vectors.unk30[axis].quad = _mm_setzero_ps();  // all four floats at once
                a_vectors.unk90[axis].quad = _mm_setzero_ps();  // all four floats at once
            }
        }
    }
}
