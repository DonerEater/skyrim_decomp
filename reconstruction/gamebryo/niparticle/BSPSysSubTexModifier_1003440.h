// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// numVertices, textureIndices, particleInfo, age, lifespan: CRASHLOGGER_PDB(59818@2026.10.24); member names of NiParticlesData, NiPSysData and NiParticleInfo at the same offsets
// BSPSysSubTexModifier_1003440, NiPSysData_1003440, NiParticleInfo_1003440: STANDIN GUESS(low); partial views, only what the code uses is declared
// BSPSysSubTexModifier_1003440::AdvanceSubTextures, RandomGenerator_1003440, Generate, RandomUpTo, kUnitScale: GUESS(low)
// Function1d6e40: declared and labelled in the included unmapped/support/FreeFunction_1d6e40.h
// startIndex, startRange, endIndex, loopIndex, loopRange, frameCount, frameRange, lastFrame, frames, unk08, unk1C, unk1E, unk7E, unk88, unk00, unk14: GUESS(low)
// first, state, index, flag, limit, time, data, generator, value, count, i, info, frame, current: GUESS(low)
#pragma once

#include <cstdint>
#include "unmapped/support/FreeFunction_1d6e40.h"

// The engine's shared random number generator: a twister state and its position.
class RandomGenerator_1003440
{
public:
    RandomGenerator_1003440();
    ~RandomGenerator_1003440();

    // The next number, at most limit (callee, declared only).
    std::uint32_t Generate(std::uint32_t limit);

    std::uint32_t first;       // 000
    std::uint32_t state[624];  // 004
    std::uint32_t index;       // 9C4
    bool flag;                 // 9C8
};

struct NiParticleInfo_1003440
{
    std::uint8_t unk00[0xC];   // 00
    float age;                 // 0C
    float lifespan;            // 10
    std::uint8_t unk14[0x8];   // 14
    std::int16_t unk1C;        // 1C, the frame the texture last changed on, -1 before the first
    std::uint16_t unk1E;       // 1E, the number of frames over the particle's life
};
static_assert(sizeof(NiParticleInfo_1003440) == 0x20, "NiParticleInfo_1003440 size");

class NiPSysData_1003440
{
public:
    virtual ~NiPSysData_1003440();  // 00

    std::uint8_t unk08[0x74];                // 08
    std::uint16_t numVertices;               // 7C
    std::uint8_t unk7E[0x2];                 // 7E
    std::uint8_t* textureIndices;            // 80
    std::uint8_t unk88[0x8];                 // 88
    NiParticleInfo_1003440* particleInfo;    // 90
};

class BSPSysSubTexModifier_1003440
{
public:
    // Scales a random 32-bit number into [0, 1).
    static constexpr float kUnitScale = 2.3283064e-10f;

    virtual ~BSPSysSubTexModifier_1003440();  // 00

    // Moves each particle on to its next sub-texture as it ages.
    bool AdvanceSubTextures(float time, NiPSysData_1003440* data);  // compared: 0x1003440

    std::uint8_t unk08[0x28];  // 08
    float startIndex;          // 30
    float startRange;          // 34
    float endIndex;            // 38
    float loopIndex;           // 3C
    float loopRange;           // 40
    float frameCount;          // 44
    float frameRange;          // 48
};
