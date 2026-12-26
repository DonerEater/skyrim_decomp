// Source exposure: mixed (community headers; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing and its run-time type information; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-reconstruction.json
// 0xc4ab50 hkaInterleavedUncompressedAnimationc4ab50::getDataChunks
// CI hash: 0xc4ab50 ?getDataChunks@hkaInterleavedUncompressedAnimationc4ab50@@UEBAXIMPEAUDataChunk@hkaAnimation@@H@Z
// Adapted bodies: none.
#include "hkaInterleavedUncompressedAnimationc4ab50.h"

namespace
{
// Sampling blends two neighbouring frames.
constexpr std::int32_t kFramesPerChunk = 2;
}

// Lists the memory that sampling at a_frame reads: the animation itself, then two frames of transforms and of floats.
void hkaInterleavedUncompressedAnimationc4ab50::getDataChunks(std::uint32_t a_frame, float a_delta, DataChunk* a_dataChunks, std::int32_t a_numDataChunks) const
{
    a_dataChunks[0].data = this;
    a_dataChunks[0].size = sizeof(*this);
    std::int32_t numChunks = 1;
    if (numberOfTransformTracks > 0) {
        DataChunk& chunk = a_dataChunks[numChunks];
        const std::int32_t numTransforms = kFramesPerChunk * numberOfTransformTracks;
        chunk.data = &transforms._data[numberOfTransformTracks * a_frame];
        chunk.size = numTransforms * static_cast<std::int32_t>(sizeof(hkQsTransform));
        ++numChunks;
    }
    if (numberOfFloatTracks > 0) {
        DataChunk& chunk = a_dataChunks[numChunks];
        const std::int32_t numFloats = kFramesPerChunk * numberOfFloatTracks;
        chunk.data = &floats._data[numberOfFloatTracks * a_frame];
        chunk.size = numFloats * static_cast<std::int32_t>(sizeof(float));
    }
}
