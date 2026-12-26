// Source exposure: mixed (run-time type information; CrashLogger PDB names and layouts; community headers, names from a sibling symbol file through hkaAnimation_bfba70.h; sibling decompilation code through VectorTransforms.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkaSplineCompressedAnimation: EXE_RTTI
// numFrames, numBlocks, maxFramesPerBlock, maskAndQuantizationSize, blockDuration, blockInverseDuration, frameDuration, blockOffsets, floatBlockOffsets, transformOffsets, floatOffsets, data, endian: CRASHLOGGER_PDB(59818@2026.10.24)
// largest, previous, offset, i, Max, a_left, a_right, a_dataChunks, a_delta, a_frame, a_numDataChunks: GUESS(low)
#pragma once

#include "hkaAnimation_bfba70.h"

// An animation that is stored as blocks of splines.
class hkaSplineCompressedAnimation : public hkaAnimation
{
public:
    void getDataChunks(std::uint32_t a_frame, float a_delta, DataChunk* a_dataChunks, std::int32_t a_numDataChunks) const override;  // 0A, at 0xc4d200, declared only
    std::int32_t GetMaxSizeOfCombinedDataChunks() const override;                                                                   // 0B, compared: 0xc4d290

    std::int32_t           numFrames;                // 38
    std::int32_t           numBlocks;                // 3C
    std::int32_t           maxFramesPerBlock;        // 40
    std::int32_t           maskAndQuantizationSize;  // 44
    float                  blockDuration;            // 48
    float                  blockInverseDuration;     // 4C
    float                  frameDuration;            // 50
    hkArray<std::uint32_t> blockOffsets;             // 58
    hkArray<std::uint32_t> floatBlockOffsets;        // 68
    hkArray<std::uint32_t> transformOffsets;         // 78
    hkArray<std::uint32_t> floatOffsets;             // 88
    hkArray<std::uint8_t>  data;                     // 98
    std::int32_t           endian;                   // A8
};
static_assert(sizeof(hkaSplineCompressedAnimation) == 0xB0, "hkaSplineCompressedAnimation size");
