// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSXAudio2GameSound_cd5cc0, GetVolume, volumeScaler, baseVolume, volumeVariance: GUESS(low) STANDIN
// VolumeScaler_cd5cc0, GetScale: GUESS(low) STANDIN
// RandomGenerator_cd5cc0, Next, seed, state, position, initialized: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// A random number generator with its own state.
struct RandomGenerator_cd5cc0
{
    RandomGenerator_cd5cc0();   // external
    ~RandomGenerator_cd5cc0();  // external
    std::uint32_t Next(std::uint32_t limit);  // external

    std::uint32_t seed;
    std::uint32_t state[624];
    std::uint32_t position;
    bool initialized;
};

class VolumeScaler_cd5cc0
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual float GetScale();  // 04
};

struct BSXAudio2GameSound_cd5cc0
{
    float GetVolume();  // compared: 0xcd5cc0

    std::uint8_t unk00[0xB0];
    VolumeScaler_cd5cc0* volumeScaler;  // B0
    std::uint8_t unkB8[0x8];
    std::uint8_t baseVolume;            // C0
    std::uint8_t volumeVariance;        // C1
};
