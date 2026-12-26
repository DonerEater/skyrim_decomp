// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xc57830 ExtendedMeshShape_c57830::SetWeldingInfo
// Adapted bodies: none
#include "ExtendedMeshShape_c57830.h"

// Lazily sizes the welding table and writes welding info for a triangle subpart key.
void ExtendedMeshShape_c57830::SetWeldingInfo(std::uint32_t a_key, std::uint16_t a_weldingInfo)
{
    if (weldingInfo.size == 0) {
        std::int32_t total = 0;
        for (std::int32_t i = 0; i < subParts.size; ++i) {
            subParts.data[i].weldingBase = total;
            total += subParts.data[i].numTriangleShapes;
        }
        weldingInfo.ReserveExact(total);
        weldingInfo.SetSize(total);
    }

    if ((a_key & 0x80000000U) == 0) {
        const std::int32_t subPartIndex = static_cast<std::int32_t>((a_key & 0x7FFFFFFFU) >> (32 - numBitsForSubpartIndex));
        const std::uint32_t terminalKey = a_key & (0xFFFFFFFFU >> numBitsForSubpartIndex);
        const std::int32_t index = subParts.data[subPartIndex].weldingBase + static_cast<std::int32_t>(terminalKey);
        weldingInfo.data[index] = a_weldingInfo;
    }
}
