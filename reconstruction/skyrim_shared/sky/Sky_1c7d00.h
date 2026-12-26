// Source exposure: mixed (community declarations; pinned-image observations).
// Code origin: original reconstruction from the pinned-image listing and labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sky, GetSingleton, SetWeather, a_weather, a_override, a_accelerate, NiNode, TESWeather, Atmosphere, Clouds, ReferenceEffect, moonsRoot, overrideWeather, atmosphere, clouds, skyColor, mode, flags, currentReferenceEffect, lastReferenceEffect, red, green, blue, NiColor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetSky: CRASHLOGGER_PDB(59818@2026.10.24)
// GetSingleton keeps the community name of the same role; CrashLogger calls this function GetSky.
// g_sky31e0d80, interiorSkyTimer, unkNN: GUESS(low)
// The named members are the ones other units of this class read; their offsets come from those units, not from this function, which only allocates and constructs the object.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"

class NiNode;
class TESWeather;
class Atmosphere;
class Clouds;
class ReferenceEffect;

struct NiColor
{
    float red;
    float green;
    float blue;
};

class Sky
{
public:
    static void* operator new(std::size_t size)
    {
        return MemoryManager::Instance().Allocate(size, 0, false);
    }

    Sky();
    virtual ~Sky();

    // The one sky, created on first use.
    static Sky* GetSingleton();

    // Changes the weather. The merged unit skyrim_shared/sky/Sky_415440.h calls this function Function415440.
    void SetWeather(TESWeather* a_weather, bool a_override, bool a_accelerate);  // callee at 0x415440

    // 08
    std::uint8_t unk08[0x8];
    // 10
    NiNode* moonsRoot;
    std::uint8_t unk18[0x48];
    // 60
    TESWeather* overrideWeather;
    std::uint8_t unk68[0x8];
    // 70
    Atmosphere* atmosphere;
    std::uint8_t unk78[0x10];
    // 88
    Clouds* clouds;
    std::uint8_t unk90[0x18];
    // A8
    NiColor skyColor[0x11];
    std::uint8_t unk174[0x1BC - 0x174];
    // 1BC
    std::uint32_t mode;
    std::uint8_t unk1C0[0x14];
    // 1D4
    float interiorSkyTimer;
    std::uint8_t unk1D8[0x4];
    // 1DC
    std::uint32_t flags;
    std::uint8_t unk1E0[0x268 - 0x1E0];
    // 268
    ReferenceEffect* currentReferenceEffect;
    // 270
    ReferenceEffect* lastReferenceEffect;
    std::uint8_t unk278[0x50];
};
static_assert(0x2C8 == sizeof(Sky), "the sky object is 0x2C8 bytes");

// The sky singleton's storage (a pointer global of the image).
extern Sky* g_sky31e0d80;
