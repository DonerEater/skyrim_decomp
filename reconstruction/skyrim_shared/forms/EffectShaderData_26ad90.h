// Source exposure: mixed (community declarations; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the function is written from the pinned image listing; the record follows the community declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EffectShaderData, D3DBLEND, D3DBLENDOP, D3DCMPFUNC, BGSDebris, BGSSoundDescriptorForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// membraneShaderSourceBlendMode, membraneShaderBlendOperation, membraneShaderZTestFunction, fillTextureEffectColorKey1, fillTextureEffectAlphaFadeInTime, fillTextureEffectFullAlphaTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fillTextureEffectAlphaFadeOutTime, fillTextureEffectPersistentAlphaRatio, fillTextureEffectAlphaPulseAmplitude, fillTextureEffectAlphaPulseFrequency, fillTextureEffectTextureAnimationSpeedU, fillTextureEffectTextureAnimationSpeedV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// edgeEffectFallOff, edgeEffectColor, edgeEffectAlphaFadeInTime, edgeEffectFullAlphaTime, edgeEffectAlphaFadeOutTime, edgeEffectPersistentAlphaRatio: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// edgeEffectAlphaPulseAmplitude, edgeEffectAlphaPulseFrequency, fillTextureEffectFullAlphaRatio, edgeEffectFullAlphaRatio, membraneShaderDestBlendMode, particleShaderSourceBlendMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderBlendOperation, particleShaderZTestOperation, particleShaderDestBlendMode, particleShaderParticleBirthRampUpTime, particleShaderFullParticleBirthTime, particleShaderParticleBirthRampDownTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderFullParticleBirthRatio, particleShaderPersistantParticleCount, particleShaderParticleLifetime, particleShaderParticleLifetimeVariance, particleShaderInitialSpeedAlongNormal, particleShaderAccelerationAlongNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderInitialVelocity1, particleShaderInitialVelocity2, particleShaderInitialVelocity3, particleShaderAcceleration1, particleShaderAcceleration2, particleShaderAcceleration3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderScaleKey1, particleShaderScaleKey2, particleShaderScaleKey1Time, particleShaderScaleKey2Time, colorKey1, colorKey2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// colorKey3, colorKey1ColorAlpha, colorKey2ColorAlpha, colorKey3ColorAlpha, colorKey1ColorKeyTime, colorKey2ColorKeyTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// colorKey3ColorKeyTime, particleShaderInitialSpeedAlongNormalVariance, particleShaderInitialRotation, particleShaderInitialRotationVariance, particleShaderRotationSpeed, particleShaderRotationSpeedVariance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// addonModels, holesStartTime, holesEndTime, holesStartVal, holesEndVal, edgeWidthAlphaUnits: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// edgeColor, explosionWindSpeed, textureCountU, textureCountV, addonModelsFadeInTime, addonModelsFadeOutTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// addonModelsScaleStart, addonModelsScaleEnd, addonModelsScaleInTime, addonModelsScaleOutTime, ambientSound, fillTextureEffectColorKey2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fillTextureEffectColorKey3, fillTextureEffectColorKeyScaleTimeColorKey1Scale, fillTextureEffectColorKeyScaleTimeColorKey2Scale, fillTextureEffectColorKeyScaleTimeColorKey3Scale, fillTextureEffectColorKeyScaleTimeColorKey1Time, fillTextureEffectColorKeyScaleTimeColorKey2Time: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fillTextureEffectColorKeyScaleTimeColorKey3Time, colorScale, birthPositionOffset, birthPositionOffsetVariance, particleShaderAnimatedStartFrame, particleShaderAnimatedStartFrameVariance: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// particleShaderAnimatedEndFrame, particleShaderAnimatedLoopStartFrame, particleShaderAnimatedLoopStartVariance, particleShaderAnimatedFrameCount, particleShaderAnimatedFrameCountVariance, fillTextureEffectTextureScaleU: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// fillTextureEffectTextureScaleV: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectShaderData::unk00: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EffectShaderData::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a plain 32-bit value here, a set of named flags there
// EffectShaderData::sceneGraphEmitDepthLimit: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) OBSERVED; declared with 32 bits there, but only 16 bits are converted here
// EffectShaderData::unkF4, EffectShaderData::unk13C: GUESS(low); CommonLibSSE-NG treats both as padding
// Color: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its size matters here
// Color::unk00, EffectShaderData::SwapEndian, UnsignedOfSize, UnsignedOfSize::Type, SwapWord, SwapBytes, Word, a_value: GUESS(low)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2_2.cpp:573 (similar body: SwapWord, a short helper; not opened, nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:33105 (similar body: SwapWord, a short helper; not opened, nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BGSDebris;
class BGSSoundDescriptorForm;

enum class D3DBLEND;
enum class D3DBLENDOP;
enum class D3DCMPFUNC;

// The unsigned integer type with the given number of bytes.
template <std::size_t Size>
struct UnsignedOfSize;

template <>
struct UnsignedOfSize<2>
{
    using Type = std::uint16_t;
};

template <>
struct UnsignedOfSize<4>
{
    using Type = std::uint32_t;
};

template <>
struct UnsignedOfSize<8>
{
    using Type = std::uint64_t;
};

// Reverses the two bytes of a 16-bit word.
inline void SwapWord(std::uint16_t& a_value)
{
    // the compiler's function for a two-byte reversal
    a_value = _byteswap_ushort(a_value);
}

// Reverses the four bytes of a 32-bit word.
inline void SwapWord(std::uint32_t& a_value)
{
    // the compiler's function for a four-byte reversal
    a_value = _byteswap_ulong(a_value);
}

// Reverses the eight bytes of a 64-bit word.
inline void SwapWord(std::uint64_t& a_value)
{
    // the compiler's function for an eight-byte reversal
    a_value = _byteswap_uint64(a_value);
}

// Reverses the byte order of one value of any type with two, four or eight bytes.
template <class T>
inline void SwapBytes(T& a_value)
{
    using Word = typename UnsignedOfSize<sizeof(T)>::Type;
    SwapWord(reinterpret_cast<Word&>(a_value));
}

// A colour of four one-byte channels.
struct Color
{
    std::uint8_t unk00[4];  // 0
};
static_assert(sizeof(Color) == 0x4, "Color size");

// The settings of an effect shader. The generated CrashLogger layout of this name has the same members, but not the compared function.
// Of the hand-written headers, TESEffectShader_26cf70.h in this folder has the first members, and the other TESEffectShader headers have
// a few. BSEffectShaderProperty_1529390.h and ShaderReferenceEffect_5e0500.h use the name for another record.
struct EffectShaderData
{
    // Turns the record from the file's byte order into the machine's, or back.
    void SwapEndian();  // compared: 0x26ad90

    std::uint32_t           unk00;                                            // 000
    D3DBLEND                membraneShaderSourceBlendMode;                    // 004
    D3DBLENDOP              membraneShaderBlendOperation;                     // 008
    D3DCMPFUNC              membraneShaderZTestFunction;                      // 00C
    Color                   fillTextureEffectColorKey1;                       // 010
    float                   fillTextureEffectAlphaFadeInTime;                 // 014
    float                   fillTextureEffectFullAlphaTime;                   // 018
    float                   fillTextureEffectAlphaFadeOutTime;                // 01C
    float                   fillTextureEffectPersistentAlphaRatio;            // 020
    float                   fillTextureEffectAlphaPulseAmplitude;             // 024
    float                   fillTextureEffectAlphaPulseFrequency;             // 028
    float                   fillTextureEffectTextureAnimationSpeedU;          // 02C
    float                   fillTextureEffectTextureAnimationSpeedV;          // 030
    float                   edgeEffectFallOff;                                // 034
    Color                   edgeEffectColor;                                  // 038
    float                   edgeEffectAlphaFadeInTime;                        // 03C
    float                   edgeEffectFullAlphaTime;                          // 040
    float                   edgeEffectAlphaFadeOutTime;                       // 044
    float                   edgeEffectPersistentAlphaRatio;                   // 048
    float                   edgeEffectAlphaPulseAmplitude;                    // 04C
    float                   edgeEffectAlphaPulseFrequency;                    // 050
    float                   fillTextureEffectFullAlphaRatio;                  // 054
    float                   edgeEffectFullAlphaRatio;                         // 058
    D3DBLEND                membraneShaderDestBlendMode;                      // 05C
    D3DBLEND                particleShaderSourceBlendMode;                    // 060
    D3DBLENDOP              particleShaderBlendOperation;                     // 064
    D3DCMPFUNC              particleShaderZTestOperation;                     // 068
    D3DBLEND                particleShaderDestBlendMode;                      // 06C
    float                   particleShaderParticleBirthRampUpTime;            // 070
    float                   particleShaderFullParticleBirthTime;              // 074
    float                   particleShaderParticleBirthRampDownTime;          // 078
    float                   particleShaderFullParticleBirthRatio;             // 07C
    float                   particleShaderPersistantParticleCount;            // 080
    float                   particleShaderParticleLifetime;                   // 084
    float                   particleShaderParticleLifetimeVariance;           // 088
    float                   particleShaderInitialSpeedAlongNormal;            // 08C
    float                   particleShaderAccelerationAlongNormal;            // 090
    float                   particleShaderInitialVelocity1;                   // 094
    float                   particleShaderInitialVelocity2;                   // 098
    float                   particleShaderInitialVelocity3;                   // 09C
    float                   particleShaderAcceleration1;                      // 0A0
    float                   particleShaderAcceleration2;                      // 0A4
    float                   particleShaderAcceleration3;                      // 0A8
    float                   particleShaderScaleKey1;                          // 0AC
    float                   particleShaderScaleKey2;                          // 0B0
    float                   particleShaderScaleKey1Time;                      // 0B4
    float                   particleShaderScaleKey2Time;                      // 0B8
    Color                   colorKey1;                                        // 0BC
    Color                   colorKey2;                                        // 0C0
    Color                   colorKey3;                                        // 0C4
    float                   colorKey1ColorAlpha;                              // 0C8
    float                   colorKey2ColorAlpha;                              // 0CC
    float                   colorKey3ColorAlpha;                              // 0D0
    float                   colorKey1ColorKeyTime;                            // 0D4
    float                   colorKey2ColorKeyTime;                            // 0D8
    float                   colorKey3ColorKeyTime;                            // 0DC
    float                   particleShaderInitialSpeedAlongNormalVariance;    // 0E0
    float                   particleShaderInitialRotation;                    // 0E4
    float                   particleShaderInitialRotationVariance;            // 0E8
    float                   particleShaderRotationSpeed;                      // 0EC
    float                   particleShaderRotationSpeedVariance;              // 0F0
    std::uint32_t           unkF4;                                            // 0F4
    BGSDebris*              addonModels;                                      // 0F8
    float                   holesStartTime;                                   // 100
    float                   holesEndTime;                                     // 104
    float                   holesStartVal;                                    // 108
    float                   holesEndVal;                                      // 10C
    float                   edgeWidthAlphaUnits;                              // 110
    Color                   edgeColor;                                        // 114
    float                   explosionWindSpeed;                               // 118
    float                   textureCountU;                                    // 11C
    float                   textureCountV;                                    // 120
    float                   addonModelsFadeInTime;                            // 124
    float                   addonModelsFadeOutTime;                           // 128
    float                   addonModelsScaleStart;                            // 12C
    float                   addonModelsScaleEnd;                              // 130
    float                   addonModelsScaleInTime;                           // 134
    float                   addonModelsScaleOutTime;                          // 138
    std::uint32_t           unk13C;                                           // 13C
    BGSSoundDescriptorForm* ambientSound;                                     // 140
    Color                   fillTextureEffectColorKey2;                       // 148
    Color                   fillTextureEffectColorKey3;                       // 14C
    float                   fillTextureEffectColorKeyScaleTimeColorKey1Scale; // 150
    float                   fillTextureEffectColorKeyScaleTimeColorKey2Scale; // 154
    float                   fillTextureEffectColorKeyScaleTimeColorKey3Scale; // 158
    float                   fillTextureEffectColorKeyScaleTimeColorKey1Time;  // 15C
    float                   fillTextureEffectColorKeyScaleTimeColorKey2Time;  // 160
    float                   fillTextureEffectColorKeyScaleTimeColorKey3Time;  // 164
    float                   colorScale;                                       // 168
    float                   birthPositionOffset;                              // 16C
    float                   birthPositionOffsetVariance;                      // 170
    float                   particleShaderAnimatedStartFrame;                 // 174
    float                   particleShaderAnimatedStartFrameVariance;         // 178
    float                   particleShaderAnimatedEndFrame;                   // 17C
    float                   particleShaderAnimatedLoopStartFrame;             // 180
    float                   particleShaderAnimatedLoopStartVariance;          // 184
    float                   particleShaderAnimatedFrameCount;                 // 188
    float                   particleShaderAnimatedFrameCountVariance;         // 18C
    std::uint32_t           flags;                                            // 190
    float                   fillTextureEffectTextureScaleU;                   // 194
    float                   fillTextureEffectTextureScaleV;                   // 198
    std::uint16_t           sceneGraphEmitDepthLimit;                         // 19C
};
static_assert(offsetof(EffectShaderData, fillTextureEffectColorKey1) == 0x10, "EffectShaderData::fillTextureEffectColorKey1 offset");
static_assert(offsetof(EffectShaderData, edgeEffectFallOff) == 0x34, "EffectShaderData::edgeEffectFallOff offset");
static_assert(offsetof(EffectShaderData, particleShaderSourceBlendMode) == 0x60, "EffectShaderData::particleShaderSourceBlendMode offset");
static_assert(offsetof(EffectShaderData, colorKey1) == 0xBC, "EffectShaderData::colorKey1 offset");
static_assert(offsetof(EffectShaderData, addonModels) == 0xF8, "EffectShaderData::addonModels offset");
static_assert(offsetof(EffectShaderData, holesStartTime) == 0x100, "EffectShaderData::holesStartTime offset");
static_assert(offsetof(EffectShaderData, ambientSound) == 0x140, "EffectShaderData::ambientSound offset");
static_assert(offsetof(EffectShaderData, fillTextureEffectColorKey2) == 0x148, "EffectShaderData::fillTextureEffectColorKey2 offset");
static_assert(offsetof(EffectShaderData, birthPositionOffset) == 0x16C, "EffectShaderData::birthPositionOffset offset");
static_assert(offsetof(EffectShaderData, flags) == 0x190, "EffectShaderData::flags offset");
static_assert(offsetof(EffectShaderData, sceneGraphEmitDepthLimit) == 0x19C, "EffectShaderData::sceneGraphEmitDepthLimit offset");
static_assert(sizeof(EffectShaderData) == 0x1A0, "EffectShaderData size");
