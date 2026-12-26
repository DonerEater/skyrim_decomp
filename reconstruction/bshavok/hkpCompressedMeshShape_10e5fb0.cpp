// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10e5fb0 hkpCompressedMeshShape::SetWeldingInfo
// CI hash: 0x10e5fb0 ?SetWeldingInfo@hkpCompressedMeshShape@@UEAAXIF@Z
// Adapted bodies: none
// chunkIndex, triangle, reference: GUESS(low)
#include "hkpCompressedMeshShape_10e5fb0.h"

// Stores the welding of the triangle the key names. A zero chunk part means a big triangle, any other value the chunk
// before it; a chunk that refers to another one keeps its welding there.
void hkpCompressedMeshShape::SetWeldingInfo(hkpShapeKey a_key, std::int16_t a_weldingInfo)
{
    std::int32_t chunkIndex = a_key >> bitsPerWIndex;
    if (chunkIndex == 0) {
        bigTriangles._data[indexMask & static_cast<std::int32_t>(a_key)].weldingInfo = a_weldingInfo;
        return;
    }
    --chunkIndex;
    const std::int32_t triangle = wIndexMask & a_key;
    const std::uint16_t reference = chunks._data[chunkIndex].reference;
    if (reference != kNoReference) {
        chunkIndex = reference;
    }
    chunks._data[chunkIndex].weldingInfo._data[triangle] = a_weldingInfo;
}
