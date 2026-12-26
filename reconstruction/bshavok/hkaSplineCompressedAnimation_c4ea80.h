// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; CrashLogger PDB names).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// hkaSplineCompressedAnimation_c4ea80::hkaSplineCompressedAnimation_c4ea80, hkaSplineCompressedAnimation_c4ea80, hkaAnimation_c4ea80, hkaInterleavedUncompressedAnimation_c4ea80, TrackCompressionParams, AnimationCompressionParams, Initialize: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// hkArray_c4ea80, kDontFree, data, size, capacityAndFlags, referenceData, type, duration, transformTrackCount, floatTrackCount, extractedMotion, annotationTracks, annotationTrackCount, annotationTrackCapacity, frameCount, blockCount, maxFramesPerBlock, maskAndQuantizationSize, blockDuration, blockInverseDuration, frameDuration, blockOffsets, floatBlockOffsets, transformOffsets, floatOffsets, compressedData, a_other, a_animation, a_trackParams, a_animationParams: GUESS(low); an animation compressed on construction
// endian: CRASHLOGGER_PDB(59818@2026.10.24); the last field of the class
#pragma once

#include <cstdint>

class hkaInterleavedUncompressedAnimation_c4ea80;

// An array that starts out empty and owns nothing.
class hkArray_c4ea80 {
public:
    static constexpr std::uint32_t kDontFree = 0x80000000;

    hkArray_c4ea80() : data(nullptr), size(0), capacityAndFlags(kDontFree) {}

    void* data;                      // 00
    std::int32_t size;               // 08
    std::uint32_t capacityAndFlags;  // 0C
};

// The base of every animation.
class hkaAnimation_c4ea80 {
public:
    hkaAnimation_c4ea80(const hkaAnimation_c4ea80& a_other);  // callee at 0xc49ca0
    virtual ~hkaAnimation_c4ea80();

    std::uint64_t referenceData;           // 08
    std::int32_t type;                     // 10
    float duration;                        // 14
    std::int32_t transformTrackCount;      // 18
    std::int32_t floatTrackCount;          // 1C
    void* extractedMotion;                 // 20
    void* annotationTracks;                // 28
    std::int32_t annotationTrackCount;     // 30
    std::int32_t annotationTrackCapacity;  // 34
};

// The animation before it is compressed. No data members: partial view of hkaInterleavedUncompressedAnimation.
// Partial view of hkaInterleavedUncompressedAnimation: only its base is used here.
class hkaInterleavedUncompressedAnimation_c4ea80 : public hkaAnimation_c4ea80 {
public:
    ~hkaInterleavedUncompressedAnimation_c4ea80() override;
};

class hkaSplineCompressedAnimation_c4ea80 : public hkaAnimation_c4ea80 {
public:
    struct TrackCompressionParams;
    struct AnimationCompressionParams;

    hkaSplineCompressedAnimation_c4ea80(const hkaInterleavedUncompressedAnimation_c4ea80& a_animation, const TrackCompressionParams& a_trackParams,
                                        const AnimationCompressionParams& a_animationParams);  // compared: 0xc4ea80
    ~hkaSplineCompressedAnimation_c4ea80() override;

    void Initialize(const hkaInterleavedUncompressedAnimation_c4ea80& a_animation, const TrackCompressionParams& a_trackParams,
                    const AnimationCompressionParams& a_animationParams);  // callee at 0xc4f1f0

    std::int32_t frameCount;               // 38
    std::int32_t blockCount;               // 3C
    std::int32_t maxFramesPerBlock;        // 40
    std::int32_t maskAndQuantizationSize;  // 44
    float blockDuration;                   // 48
    float blockInverseDuration;            // 4C
    float frameDuration;                   // 50
    hkArray_c4ea80 blockOffsets;           // 58
    hkArray_c4ea80 floatBlockOffsets;      // 68
    hkArray_c4ea80 transformOffsets;       // 78
    hkArray_c4ea80 floatOffsets;           // 88
    hkArray_c4ea80 compressedData;         // 98
    std::int32_t endian;                   // A8
};
