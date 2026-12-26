// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xcc94d0 MeshSection_cc94d0::GetTriangleIndices
// Adapted bodies: none
#include "MeshSection_cc94d0.h"

// Reads the three vertex indices of triangle a_triIndex into a_out0..a_out2; returns false if unsupported.
bool MeshSection_cc94d0::GetTriangleIndices(
    std::int32_t a_triIndex, std::int32_t& a_out0, std::int32_t& a_out1, std::int32_t& a_out2) const
{
    if (numIndices16 != 0) {
        switch (indexType) {
        case 1:
        {
            const std::int32_t base = a_triIndex * 3;
            a_out0 = indices16[base];
            a_out1 = indices16[base + 1];
            a_out2 = indices16[base + 2];
            return true;
        }
        case 2:
            a_out0 = indices16[a_triIndex];
            a_out1 = indices16[a_triIndex + 1];
            a_out2 = indices16[a_triIndex + 2];
            return true;
        default:
            break;
        }
    } else if (numIndices32 != 0) {
        switch (indexType) {
        case 1:
        {
            const std::int32_t base = a_triIndex * 3;
            a_out0 = indices32[base];
            a_out1 = indices32[base + 1];
            a_out2 = indices32[base + 2];
            return true;
        }
        case 2:
            a_out0 = indices32[a_triIndex];
            a_out1 = indices32[a_triIndex + 1];
            a_out2 = indices32[a_triIndex + 2];
            return true;
        default:
            break;
        }
    }

    a_out0 = -1;
    a_out1 = -1;
    a_out2 = -1;
    return false;
}
