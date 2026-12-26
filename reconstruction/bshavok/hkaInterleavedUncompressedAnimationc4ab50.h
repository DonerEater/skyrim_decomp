// Source exposure: mixed (community headers; CrashLogger PDB names; names from the 2013 linker map; the pinned image listing and its run-time type information; Fallout 4 PDB names, the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkaInterleavedUncompressedAnimationc4ab50: EXE_RTTI STANDIN; hkaInterleavedUncompressedAnimation under a name of its own, because the partial view in hkaInterleavedUncompressedAnimation_bfab70.h has another base
// getDataChunks: SYMBOLS(tesv-2013-map); from bshavok/hkaAnimation_bfba70.h
// hkaAnimation, hkaAnimation::DataChunk, numberOfTransformTracks, numberOfFloatTracks, data, size: from bshavok/hkaAnimation_bfba70.h, labelled there
// transforms, floats, a_frame, a_delta, a_dataChunks, a_numDataChunks, numChunks, chunk, numTransforms, numFloats, kFramesPerChunk: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkaAnimation_bfba70.h"

// An animation that stores every frame: first all transforms of a frame, then those of the next one.
class hkaInterleavedUncompressedAnimationc4ab50 : public hkaAnimation
{
public:
    ~hkaInterleavedUncompressedAnimationc4ab50() override;

    void SampleTracks(float a_time, hkQsTransform* a_transformTracksOut, float* a_floatTracksOut, hkaChunkCache* a_cache) const override;
    void SampleIndividualTransformTracks(float a_time, const std::uint16_t* a_tracks, std::uint32_t a_numTracks, hkQsTransform* a_transformOut) const override;
    void SampleIndividualFloatTracks(float a_time, const std::uint16_t* a_tracks, std::uint32_t a_numTracks, float* a_out) const override;
    std::int32_t GetNumOriginalFrames() const override;
    void getDataChunks(std::uint32_t a_frame, float a_delta, DataChunk* a_dataChunks, std::int32_t a_numDataChunks) const override;

    hkArray<hkQsTransform> transforms;  // 38
    hkArray<float>         floats;      // 48
};
static_assert(sizeof(hkaInterleavedUncompressedAnimationc4ab50) == 0x58, "hkaInterleavedUncompressedAnimationc4ab50 size");
static_assert(offsetof(hkaInterleavedUncompressedAnimationc4ab50, transforms) == 0x38, "transforms offset");
