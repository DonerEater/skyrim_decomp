// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling-build symbol names through the included shared header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; TESWeather::InitializeData follows the merged unit for 0x309230; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESModel, TESTexture, BSSimpleList, BSTArray and FormType: from TESForm_2636c0.h, labelled there
// TESWeather: STANDIN EXE_RTTI; the class whose table the constructor stores. Declared again because the merged TESWeather_309230.h has neither its base nor its member classes
// TESWeather::TESWeather: EXE_RTTI; the constructor is spelled from the class name whose table it stores
// TESWeather::~TESWeather, TESWeather::InitializeData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESTexture1024, TESTexture1024::~TESTexture1024, GetMaxAllowedSize: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again on the shared TESTexture of TESForm_2636c0.h, because the merged TESTexture1024.h and TESWeather_309420.h bring bases of their own
// TESTexture1024::TESTexture1024: CRASHLOGGER_PDB(59818@2026.10.24); CrashLogger calls it TESTexture1024::ctor
// BGSDirectionalAmbientLightingColors, Directional, MaxMin, max, min, x, y, z, specular, fresnelPower: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the colours are kept as plain 32-bit words. Declared again because the merged ConcreteFormFactory_295300.h has them on TESForm_264530.h, which lacks TESTexture
// BGSDirectionalAmbientLightingColors::BGSDirectionalAmbientLightingColors: GUESS(low); the callee at 0x203e90 that builds the member
// kTotalLayers, ColorTimes, ColorTime, kSunrise, kDay, kSunset, kNight, kTotal, ColorTypes, kSkyUpper, kFogNear, kUnknown, kAmbient, kSunlight, kSun, kStars, kSkyLower, kHorizon, kEffectLighting, kCloudLODDiffuse, kCloudLODAmbient, kFogFar, kSkyStatics, kWaterMultiplier, kSunGlare, kMoonGlare: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESWeather::Data, FogData, dayNear, dayFar, nightNear, nightFar, dayPower, nightPower, dayMax, nightMax, WeatherSound: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the 19 record bytes of TESWeather::Data are kept raw
// cloudTextures, cloudLayerSpeedY, cloudLayerSpeedX, cloudColorData, cloudAlpha, cloudLayerDisabledBits, TESWeather::data, fogData, colorData, sounds, skyStatics, numCloudLayers, imageSpaces, directionalAmbientLightingColors, aurora, sunGlareLensFlare, volumetricLighting, precipitationData, referenceEffect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the colours are kept as plain 32-bit words
// BGSLensFlare, BGSReferenceEffect, BGSShaderParticleGeometryData, BGSVolumetricLighting, TESImageSpace, TESObjectSTAT: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as pointer types
// kWeatherFormType: GUESS(low); the community value of FormType::Weather, which the shared enumeration leaves out
// SetWhite, a_row, time, layer, kWhite, kDefaultLayerSpeed, T: GUESS(low)
// rawBytes, unk677, unk7D4: GUESS(low); bytes whose use is not needed here
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "skyrim_shared/forms/TESForm_2636c0.h"

class BGSLensFlare;
class BGSReferenceEffect;
class BGSShaderParticleGeometryData;
class BGSVolumetricLighting;
class TESImageSpace;
class TESObjectSTAT;

constexpr FormType kWeatherFormType = static_cast<FormType>(0x36);

class BGSDirectionalAmbientLightingColors
{
public:
    struct Directional
    {
        template <class T>
        struct MaxMin
        {
            T max;  // 0
            T min;  // 4
        };

        MaxMin<std::uint32_t> x;  // 00
        MaxMin<std::uint32_t> y;  // 08
        MaxMin<std::uint32_t> z;  // 10
    };

    BGSDirectionalAmbientLightingColors();  // callee at 0x203e90

    Directional directional;  // 00
    std::uint32_t specular;   // 18
    float fresnelPower;       // 1C
};
static_assert(sizeof(BGSDirectionalAmbientLightingColors) == 0x20, "BGSDirectionalAmbientLightingColors size");

class TESTexture1024 : public TESTexture
{
public:
    TESTexture1024();                            // 0x309b20, called for each array element
    ~TESTexture1024() override;                  // 0x309c90, called for each array element
    std::uint32_t GetMaxAllowedSize() override;  // 04
};
static_assert(sizeof(TESTexture1024) == 0x10, "TESTexture1024 size");

class TESWeather : public TESForm
{
public:
    enum
    {
        kTotalLayers = 32
    };

    struct ColorTimes
    {
        enum ColorTime : std::uint32_t
        {
            kSunrise = 0,
            kDay,
            kSunset,
            kNight,

            kTotal
        };
    };
    using ColorTime = ColorTimes::ColorTime;

    struct ColorTypes
    {
        enum
        {
            kSkyUpper = 0,
            kFogNear,
            kUnknown,
            kAmbient,
            kSunlight,
            kSun,
            kStars,
            kSkyLower,
            kHorizon,
            kEffectLighting,
            kCloudLODDiffuse,
            kCloudLODAmbient,
            kFogFar,
            kSkyStatics,
            kWaterMultiplier,
            kSunGlare,
            kMoonGlare,

            kTotal
        };
    };

    struct Data
    {
        std::uint8_t rawBytes[0x13];  // 00
    };
    static_assert(sizeof(Data) == 0x13, "TESWeather::Data size");

    struct FogData
    {
        float dayNear;     // 00
        float dayFar;      // 04
        float nightNear;   // 08
        float nightFar;    // 0C
        float dayPower;    // 10
        float nightPower;  // 14
        float dayMax;      // 18
        float nightMax;    // 1C
    };
    static_assert(sizeof(FogData) == 0x20, "TESWeather::FogData size");

    struct WeatherSound;

    TESWeather();  // compared: 0x307dc0
    ~TESWeather() override;

    // Sets one row of colours to white for all four times of day.
    void SetWhite(std::uint32_t a_row)
    {
        for (std::uint32_t time = 0; time < ColorTime::kTotal; ++time) {
            colorData[a_row][time] = kWhite;
        }
    }

    // Gives the record's own values their defaults (the same steps as at 0x309230).
    void InitializeData() override
    {
        numCloudLayers = 3;
        std::memset(colorData, 0, sizeof(colorData));
        std::memset(&data, 0, sizeof(data));
        std::memset(&fogData, 0, sizeof(fogData));
        fogData.dayPower = 1.0f;
        fogData.nightPower = 1.0f;
        fogData.dayMax = 1.0f;
        fogData.nightMax = 1.0f;
        std::memset(cloudLayerSpeedY, kDefaultLayerSpeed, sizeof(cloudLayerSpeedY));
        std::memset(cloudLayerSpeedX, kDefaultLayerSpeed, sizeof(cloudLayerSpeedX));
        std::memset(cloudColorData, 0, sizeof(cloudColorData));
        for (std::uint32_t layer = 0; layer < kTotalLayers; ++layer) {
            cloudAlpha[layer][ColorTimes::kSunrise] = 1.0f;
            cloudAlpha[layer][ColorTimes::kDay] = 1.0f;
            cloudAlpha[layer][ColorTimes::kSunset] = 1.0f;
            cloudAlpha[layer][ColorTimes::kNight] = 1.0f;
        }
        std::memset(imageSpaces, 0, sizeof(imageSpaces));
        std::memset(volumetricLighting, 0, sizeof(volumetricLighting));
        precipitationData = nullptr;
        referenceEffect = nullptr;
        cloudLayerDisabledBits = 0;
        SetWhite(ColorTypes::kWaterMultiplier);
        SetWhite(ColorTypes::kMoonGlare);
        SetWhite(ColorTypes::kSunGlare);
        sunGlareLensFlare = nullptr;
    }

    // Full red, green and blue, with nothing in the fourth byte.
    static constexpr std::uint32_t kWhite = 0x00FFFFFF;
    // The speed byte of a cloud layer that stands still (a guess).
    static constexpr int kDefaultLayerSpeed = 0x7F;

    TESTexture1024 cloudTextures[kTotalLayers];                                               // 020
    std::int8_t cloudLayerSpeedY[kTotalLayers];                                               // 220
    std::int8_t cloudLayerSpeedX[kTotalLayers];                                               // 240
    std::uint32_t cloudColorData[kTotalLayers][ColorTime::kTotal];                            // 260
    float cloudAlpha[kTotalLayers][ColorTime::kTotal];                                        // 460
    std::uint32_t cloudLayerDisabledBits;                                                     // 660
    Data data;                                                                                // 664
    std::uint8_t unk677;                                                                      // 677
    FogData fogData;                                                                          // 678
    std::uint32_t colorData[ColorTypes::kTotal][ColorTime::kTotal];                           // 698
    BSSimpleList<WeatherSound*> sounds;                                                       // 7A8
    BSTArray<TESObjectSTAT*> skyStatics;                                                      // 7B8
    std::uint32_t numCloudLayers;                                                             // 7D0
    std::uint32_t unk7D4;                                                                     // 7D4
    TESImageSpace* imageSpaces[ColorTime::kTotal];                                            // 7D8
    BGSDirectionalAmbientLightingColors directionalAmbientLightingColors[ColorTime::kTotal];  // 7F8
    TESModel aurora;                                                                          // 878
    BGSLensFlare* sunGlareLensFlare;                                                          // 8A0
    BGSVolumetricLighting* volumetricLighting[ColorTime::kTotal];                             // 8A8
    BGSShaderParticleGeometryData* precipitationData;                                         // 8C8
    BGSReferenceEffect* referenceEffect;                                                      // 8D0
};
static_assert(offsetof(TESWeather, cloudColorData) == 0x260, "TESWeather::cloudColorData offset");
static_assert(offsetof(TESWeather, data) == 0x664, "TESWeather::data offset");
static_assert(offsetof(TESWeather, fogData) == 0x678, "TESWeather::fogData offset");
static_assert(offsetof(TESWeather, colorData) == 0x698, "TESWeather::colorData offset");
static_assert(offsetof(TESWeather, sounds) == 0x7A8, "TESWeather::sounds offset");
static_assert(offsetof(TESWeather, numCloudLayers) == 0x7D0, "TESWeather::numCloudLayers offset");
static_assert(offsetof(TESWeather, aurora) == 0x878, "TESWeather::aurora offset");
static_assert(sizeof(TESWeather) == 0x8D8, "TESWeather size");
