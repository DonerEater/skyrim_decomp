// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the merged units bsmain/TES_1a4c20.h, bsshader/ImageSpaceEffect.h, skyrim_shared/sky/Sky_4181d0.h, skyrim_shared/world/TESWaterSystem_52cf60.h, unmapped/leaves/Unk14eeb00_14eeb00.h, unmapped/support/FreeFunction_505920.h, unmapped/support/FreeFunction_511630.h and unmapped/support/Obj9a0360.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// BGSTerrainChunk_9a0600, AttachWater, ResetToBaseData: GUESS(low)
// Global333d40a0, g_global333d40a0: STANDIN GUESS(low); named as in bsscript/ConsoleFunctions_37cde0.h and, as in bsscript/ConsoleFunctions_37d000.h, derived from the merged class whose members are used here
// WeatherWatcher21a36f0, watchedWeather, g_weatherWatcher21a36f0: STANDIN GUESS(low); as declared in skyrim_shared/sky/Sky_415540.h, which cannot be included beside skyrim_shared/sky/Sky_4181d0.h
// g_waterSystem21a05e8, g_flag332e440, g_flag20b3369, g_waterAttached3258d20, g_savedFlag3258d25, g_savedWeather3258d28, g_savedLighting3258d30, unk00: GUESS(low); the first as in skyrim_shared/world/TESWaterDisplacement_5289d0.h, the others named here for their use
// a_attach, sky, weather, flag, item: GUESS(low)
// g_tes32303b8, ImageSpaceEffect, active, effectData, BGSLightingTemplate, ClearStoredCloudTextures, PerformWeatherStateOp, Sky, TESWeather, Update, WSO_LOAD, clouds, extLightingOverride, flags, forceUpdate, Function52cf60, TESWaterSystem, WaterItem, Function14eeb00, Unk14eeb00, Function505920, Function511630, Callee9a0ba0, g_unk9a0360_0, g_unk9a0360_1, g_unk9a0360_4, g_unk9a0360_6: from the 8 headers of main that the exposure line names, labelled there
// Callee9a0600: GUESS(low); declared in unmapped/support/Obj9a0360.h too
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bsmain/TES_1a4c20.h"
#include "../../bsshader/ImageSpaceEffect.h"
#include "../../skyrim_shared/sky/Sky_4181d0.h"
#include "../../skyrim_shared/world/TESWaterSystem_52cf60.h"
#include "../leaves/Unk14eeb00_14eeb00.h"
#include "FreeFunction_505920.h"
#include "FreeFunction_511630.h"
#include "Obj9a0360.h"

// The terrain chunks of the distant land.
struct BGSTerrainChunk_9a0600
{
    static void AttachWater(bool a_attach);  // callee at 0x5115e0, not reconstructed here
};

// The object the global points to; guess: the image space manager. Guess: it derives from the merged Unk14eeb00, whose
// effects and setter are the members that the code here uses on it.
struct Global333d40a0 : public Unk14eeb00
{
    void ResetToBaseData();  // callee at 0x14eec10, not reconstructed here
};

// Guess: the object that holds the weather the sky goes back to.
struct WeatherWatcher21a36f0
{
    std::uint8_t unk00[0x48];     // 00
    TESWeather*  watchedWeather;  // 48
};
static_assert(offsetof(WeatherWatcher21a36f0, watchedWeather) == 0x48, "WeatherWatcher21a36f0::watchedWeather offset");

extern Global333d40a0*        g_global333d40a0;           // not yet defined in this repository
extern WeatherWatcher21a36f0* g_weatherWatcher21a36f0;    // not yet defined in this repository
extern TESWaterSystem*        g_waterSystem21a05e8;       // not yet defined in this repository
extern bool                   g_flag332e440;              // not yet defined in this repository
extern bool                   g_flag20b3369;              // not yet defined in this repository
extern bool                   g_waterAttached3258d20;     // not yet defined in this repository
extern bool                   g_savedFlag3258d25;         // not yet defined in this repository
extern TESWeather*            g_savedWeather3258d28;      // not yet defined in this repository
extern BGSLightingTemplate*   g_savedLighting3258d30;     // not yet defined in this repository

// The function compared here.
void Callee9a0600();  // compared: 0x9a0600
