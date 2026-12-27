// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// NiKeyBasedInterpolator, NiKeyBasedInterpolator::Functionf6e620: GUESS(low); name from the skeleton declaration
// Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, Unk_10, Unk_11, Unk_12, Unk_13, Unk_14, Unk_15, Unk_16, Unk_17, Unk_18, Unk_19, Unk_1A, Unk_1B, Unk_1C, Unk_1D, Unk_1E, Unk_1F, Unk_20, Unk_21, Unk_22, Unk_23, Unk_24, Unk_25, Unk_26, Unk_27, Unk_28, Unk_29, Unk_2A, Unk_2B, Unk_2C, Unk_2D, Unk_2E, Unk_2F, Unk_30, Unk_31, Unk_32, Unk_33, Unk_34, Unk_35, Unk_36, Unk_37, Unk_38, Unk_39, Unk_3C: GUESS(low); vtable filler slots up to the compared calls
// kNumEulerAxes, EulerRotationKeys and its members: GUESS(low); named after what the compared function does with them
// GetKeyCount, GetKeyContent, GetKeyArray, GetKeySize: GUESS(low); names and slots read from the listing
#pragma once

#include <cstdint>

// The number of Euler angles, each with a track of its own.
constexpr std::uint32_t kNumEulerAxes = 3;

// A rotation key that holds one track of float keys per Euler angle; only the sizes of the tracks are read here.
struct EulerRotationKeys
{
    std::uint8_t  unk00[0x14];   // 00; the rotation key it is based on
    std::uint32_t numKeys[kNumEulerAxes];    // 14
    std::uint32_t keyTypes[kNumEulerAxes];   // 20
    std::uint8_t  keySizes[kNumEulerAxes];   // 2C
    std::uint8_t  unk2F;         // 2F
    void*         keys[kNumEulerAxes];       // 30
    std::uint32_t lastIndex[kNumEulerAxes];  // 48
    std::uint32_t unk54;         // 54
};
static_assert(sizeof(EulerRotationKeys) == 0x58, "EulerRotationKeys size");

class NiKeyBasedInterpolator
{
public:
    virtual ~NiKeyBasedInterpolator();
    virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04();
    virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07(); virtual void Unk_08();
    virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C();
    virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F(); virtual void Unk_10();
    virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14();
    virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17(); virtual void Unk_18();
    virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C();
    virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F(); virtual void Unk_20();
    virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24();
    virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27(); virtual void Unk_28();
    virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C();
    virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F(); virtual void Unk_30();
    virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34();
    virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37(); virtual void Unk_38();
    virtual void Unk_39();
    virtual std::uint32_t GetKeyCount(std::uint16_t a_ch) const;   // 3A (0x1D0)
    virtual std::int32_t GetKeyContent(std::uint16_t a_ch) const; // 3B (0x1D8)
    virtual void Unk_3C();
    virtual void* GetKeyArray(std::uint16_t a_ch) const;  // 3D (0x1E8)
    virtual std::uint8_t GetKeySize(std::uint16_t a_ch) const;    // 3E (0x1F0)

    std::int32_t Functionf6e620(std::uint16_t a_ch) const; // compared: 0xf6e620
};
