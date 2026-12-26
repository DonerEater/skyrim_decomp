// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources).
// Code origin: declarations from community headers and the cited sibling body, checked against the pinned image listing
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140650000_1_f2.cpp:70
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/sky/sky.cpp:2525
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140015830.cpp:697 (BSClamp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, TESWeather: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWeather::Data, TESWeather::Data::Color3, TESWeather::Data::Color3::red, TESWeather::Data::Color3::green, TESWeather::Data::Color3::blue, TESWeather::Data::lightningColor, TESWeather::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sky::currentWeather: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiColor: from gamebryo/nimain/NiColor_ef2e80.h, labelled there
// Sky::SetColor, Sky::COLOR_BLEND, Sky::COLOR_BLEND::uiRGBVal, Sky::COLOR_BLEND::fBlend, aColor, apColorBlend, afAddFlash, BSClamp, arValue, aMin, aMax: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sky::COLOR_BLEND::PackedColor, Sky::COLOR_BLEND::kColorCount, r, g, b, a, unkNN: GUESS(low)
// Sky::root, moonsRoot, auroraRoot, auroraDBHandle, extLightingOverride, currentRoom, previousRoom, lightingTransition, lightingTransitionTimer, currentClimate, cloudTextures, cloudLayerSpeedY, cloudLayerSpeedX, cloudColorData, cloudAlpha, cloudLayerDisabledBits, kTotalLayers, TESWeather::Data::flags, windSpeed, transDelta, sunGlare, sunDamage, precipitationBeginFadeIn, precipitationEndFadeOut, thunderLightningBeginFadeIn, thunderLightningEndFadeOut, thunderLightningFrequency, BGSLightingTemplate, BSMultiBoundNode, TESClimate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// kTotalTimes: GUESS(low)
// TESForm, TESTexture: from bsscript/Actor_6c5220.h, labelled there
// Sky and TESWeather are partial views: they end at the last member read here.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsscript/Actor_6c5220.h"
#include "../../gamebryo/nimain/NiColor_ef2e80.h"

class BGSLightingTemplate;
class BSMultiBoundNode;
class TESClimate;

// Holds a value between two bounds, the upper bound tested first.
template <class T>
inline void BSClamp(T& arValue, T aMin, T aMax)
{
    if (arValue > aMax) {
        arValue = aMax;
    } else if (arValue < aMin) {
        arValue = aMin;
    }
}

// Partial view, up to the lightning colour of the data.
class TESWeather : public TESForm
{
public:
    static constexpr int kTotalLayers = 32;
    static constexpr int kTotalTimes = 4;

    struct Data
    {
        // Unsigned, as they are read here; the merged skyrim_shared/forms/TESWeather_309230.h has them signed.
        struct Color3
        {
            std::uint8_t red;    // 0
            std::uint8_t green;  // 1
            std::uint8_t blue;   // 2
        };

        std::uint8_t windSpeed;                    // 00
        std::int8_t  unk01;                        // 01
        std::int8_t  unk02;                        // 02
        std::int8_t  transDelta;                   // 03
        std::int8_t  sunGlare;                     // 04
        std::int8_t  sunDamage;                    // 05
        std::int8_t  precipitationBeginFadeIn;     // 06
        std::int8_t  precipitationEndFadeOut;      // 07
        std::int8_t  thunderLightningBeginFadeIn;  // 08
        std::int8_t  thunderLightningEndFadeOut;   // 09
        std::int8_t  thunderLightningFrequency;    // 0A
        std::uint8_t flags;                        // 0B
        Color3       lightningColor;               // 0C
    };

    TESTexture    cloudTextures[kTotalLayers];                // 020
    std::int8_t   cloudLayerSpeedY[kTotalLayers];             // 220
    std::int8_t   cloudLayerSpeedX[kTotalLayers];             // 240
    std::uint32_t cloudColorData[kTotalLayers][kTotalTimes];  // 260
    float         cloudAlpha[kTotalLayers][kTotalTimes];      // 460
    std::uint32_t cloudLayerDisabledBits;                     // 660
    Data          data;                                       // 664
};
static_assert(offsetof(TESWeather, data) == 0x664, "TESWeather::data offset");

class Sky
{
public:
    // Four packed colours and the weight of each.
    struct COLOR_BLEND
    {
        struct PackedColor
        {
            std::uint8_t r;
            std::uint8_t g;
            std::uint8_t b;
            std::uint8_t a;
        };

        static constexpr int kColorCount = 4;

        PackedColor uiRGBVal[kColorCount];  // 00
        float fBlend[kColorCount];          // 10
    };

    virtual ~Sky();  // 00

    void SetColor(NiColor& aColor, COLOR_BLEND* apColorBlend, float afAddFlash) const;  // compared: 0x414cf0

    BSMultiBoundNode*    root;                     // 008
    NiNode*              moonsRoot;                // 010
    NiNode*              auroraRoot;               // 018
    void*                auroraDBHandle;           // 020
    BGSLightingTemplate* extLightingOverride;      // 028
    ObjectRefHandle      currentRoom;              // 030
    ObjectRefHandle      previousRoom;             // 034
    float                lightingTransition;       // 038
    float                lightingTransitionTimer;  // 03C
    TESClimate*          currentClimate;           // 040
    TESWeather*          currentWeather;           // 048
};
static_assert(sizeof(Sky::COLOR_BLEND) == 0x20, "COLOR_BLEND size");
static_assert(offsetof(Sky, currentWeather) == 0x48, "Sky::currentWeather offset");
