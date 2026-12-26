// Source exposure: mixed (community declarations; CrashLogger PDB names and the image's run-time type information through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); declared again because the merged headers that have its members up to 0x270 bring in second definitions of the handle or smart pointer types the save buffer uses
// Sky::root, Sky::moonsRoot, Sky::auroraRoot, Sky::auroraDBHandle, Sky::extLightingOverride, Sky::currentRoom, Sky::previousRoom, Sky::lightingTransition, Sky::lightingTransitionTimer, Sky::currentClimate, Sky::currentWeather, Sky::lastWeather, Sky::defaultWeather, Sky::overrideWeather, Sky::region, Sky::atmosphere, Sky::stars, Sky::sun, Sky::clouds, Sky::masser, Sky::secunda, Sky::precip, Sky::skyColor, Sky::unk174, Sky::unk178, Sky::unk180, Sky::windSpeed, Sky::windAngle, Sky::fogNear, Sky::fogFar, Sky::unk19C, Sky::unk1A0, Sky::unk1A4, Sky::fogPower, Sky::fogClamp, Sky::currentGameHour, Sky::lastWeatherUpdate, Sky::currentWeatherPct, Sky::mode, Sky::skySoundList, Sky::flash, Sky::flashTime, Sky::lastMoonPhaseUpdate, Sky::flags, Sky::currentReferenceEffect, Sky::lastReferenceEffect, NiColor::red, NiColor::green, NiColor::blue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); mode and flags are plain words here, and the 8-byte unk178 of CommonLibSSE-NG is split in two because the function writes its halves one by one
// TESClimate, TESWeather, TESRegion: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the base is declared; declared again because no merged header that defines them uses the TESForm of the included ReferenceEffect_5db810.h
// BSMultiBoundNode, NiNode, BGSLightingTemplate, Atmosphere, Stars, Sun, Clouds, Moon, Precipitation: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only forward declared
// SkySoundList417b70: GUESS(low); only forward declared, stands for the sound list of Sky
// NiColor: from gamebryo/nimain/NiColor_ef2e80.h; BGSSaveGameBuffer, ReferenceEffect, ObjectRefHandle, NiPointer: from skyrim_shared/tempeffects/ReferenceEffect_5db810.h and the headers it includes, labelled there
// Sky::SaveGame, Sky::unk17C, Sky::unk1CC, Sky::unk1E0, a_buffer, effectFlags, kHasCurrentEffect, kHasLastEffect: GUESS(low); unk17C is the second half of unk178
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiColor_ef2e80.h"
#include "../tempeffects/ReferenceEffect_5db810.h"

class BSMultiBoundNode;
class NiNode;
class BGSLightingTemplate;
class Atmosphere;
class Stars;
class Sun;
class Clouds;
class Moon;
class Precipitation;
class SkySoundList417b70;

class TESClimate : public TESForm
{
};

class TESWeather : public TESForm
{
};

class TESRegion : public TESForm
{
};

class Sky
{
public:
    // The bits that say which reference effects follow in the save.
    static constexpr std::uint8_t kHasCurrentEffect = 1 << 0;
    static constexpr std::uint8_t kHasLastEffect = 1 << 1;

    virtual ~Sky();  // 00

    void SaveGame(BGSSaveGameBuffer* a_buffer);  // compared: 0x417b70

    BSMultiBoundNode*          root;                     // 008
    NiNode*                    moonsRoot;                // 010
    NiNode*                    auroraRoot;               // 018
    void*                      auroraDBHandle;           // 020
    BGSLightingTemplate*       extLightingOverride;      // 028
    ObjectRefHandle            currentRoom;              // 030
    ObjectRefHandle            previousRoom;             // 034
    float                      lightingTransition;       // 038
    float                      lightingTransitionTimer;  // 03C
    TESClimate*                currentClimate;           // 040
    TESWeather*                currentWeather;           // 048
    TESWeather*                lastWeather;              // 050
    TESWeather*                defaultWeather;           // 058
    TESWeather*                overrideWeather;          // 060
    TESRegion*                 region;                   // 068
    Atmosphere*                atmosphere;               // 070
    Stars*                     stars;                    // 078
    Sun*                       sun;                      // 080
    Clouds*                    clouds;                   // 088
    Moon*                      masser;                   // 090
    Moon*                      secunda;                  // 098
    Precipitation*             precip;                   // 0A0
    NiColor                    skyColor[17];             // 0A8
    std::uint32_t              unk174;                   // 174
    std::uint32_t              unk178;                   // 178
    std::uint32_t              unk17C;                   // 17C
    NiColor                    unk180;                   // 180
    float                      windSpeed;                // 18C
    float                      windAngle;                // 190
    float                      fogNear;                  // 194
    float                      fogFar;                   // 198
    std::uint32_t              unk19C;                   // 19C
    std::uint32_t              unk1A0;                   // 1A0
    std::uint32_t              unk1A4;                   // 1A4
    float                      fogPower;                 // 1A8
    float                      fogClamp;                 // 1AC
    float                      currentGameHour;          // 1B0
    float                      lastWeatherUpdate;        // 1B4
    float                      currentWeatherPct;        // 1B8
    std::uint32_t              mode;                     // 1BC
    SkySoundList417b70*        skySoundList;             // 1C0
    float                      flash;                    // 1C8
    std::uint32_t              unk1CC;                   // 1CC
    std::int64_t               flashTime;                // 1D0
    std::uint32_t              lastMoonPhaseUpdate;      // 1D8
    std::uint32_t              flags;                    // 1DC
    std::uint8_t               unk1E0[0x88];             // 1E0
    NiPointer<ReferenceEffect> currentReferenceEffect;   // 268
    NiPointer<ReferenceEffect> lastReferenceEffect;      // 270
};
static_assert(offsetof(Sky, currentClimate) == 0x40, "Sky::currentClimate offset");
static_assert(offsetof(Sky, unk174) == 0x174, "Sky::unk174 offset");
static_assert(offsetof(Sky, currentGameHour) == 0x1B0, "Sky::currentGameHour offset");
static_assert(offsetof(Sky, flags) == 0x1DC, "Sky::flags offset");
static_assert(offsetof(Sky, currentReferenceEffect) == 0x268, "Sky::currentReferenceEffect offset");
static_assert(offsetof(Sky, lastReferenceEffect) == 0x270, "Sky::lastReferenceEffect offset");
