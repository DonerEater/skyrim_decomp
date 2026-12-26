// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/world/TESObjectCELL.h, skyrim/interface/ConsoleLog_90f1b0.h and skyrim_shared/forms/BGSImpactManager_661bd0.h, labelled there; Owner359d10_359d10.h of this batch and through it skyrim_shared/actors/Actor_75d1d0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_e_o2.cpp:10
// Adapted bodies: Owner369c70::Function369c70, from src/f4staging/f4blk_140500000_e_o2.cpp (0x14050e120) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// SCRIPT_PARAMETER, TESObjectREFR, unk60, Script, ParseParameters: from Owner359d10_359d10.h, labelled there
// apParameters, apRefObject, apContainer, apScript, apScriptLocals, pstring, pnodeString, pickDir, fpickLength, uiapplyNodeRotation, uiuseNodeLocalRotation, result, dir, applyRotation, localRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// PlayImpactEffect, afReturnValue, auiOffset, apString, apNodeString, aPickDir, afPickLength, abApplyNodeRotation, abUseNodeLocalRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// apScriptData: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// g_impactManager31dfd70: GUESS(low); as skyrim/papyrus/ObjectReference_a477c0.h names it
// apManager: GUESS(low)
// ScriptData, ScriptLocals, g_31dfb70: from unmapped/support/Owner359d10_359d10.h, labelled there
// NiPoint3_369c70: GUESS(low) STANDIN; its three components; the headers included here do not declare NiPoint3
// Owner369c70, Function369c70, x, y, z, g_point207e540, g_value18121cc, g_text183f048, g_text183f070, g_text183f0b0, Script_tls_0x600: GUESS(low)
// TESObjectCELL, GetbhkWorld, BGSImpactManager, Function90f1b0: from the headers of main that the exposure line names, labelled there
#pragma once

#include "Owner359d10_359d10.h"
#include "skyrim_shared/forms/BGSImpactManager_661bd0.h"
#include "skyrim_shared/world/TESObjectCELL.h"

#include <cstddef>
#include <cstdint>

struct NiPoint3_369c70
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern BGSImpactManager* g_impactManager31dfd70;

// guess: a method of BGSImpactManager. Main's class declares no such method, so it is a function here that takes the manager first.
bool PlayImpactEffect(BGSImpactManager* apManager, TESObjectREFR* apRefObject, const char* apString, const char* apNodeString,
                      const NiPoint3_369c70& aPickDir, float afPickLength, bool abApplyNodeRotation,
                      bool abUseNodeLocalRotation);  // callee at 0x642820, declared only

extern const NiPoint3_369c70 g_point207e540;      // defined in the game, not yet in this repository
extern const float           g_value18121cc;      // defined in the game, not yet in this repository
extern const char            g_text183f048[];     // defined in the game, not yet in this repository
extern const char            g_text183f070[];     // defined in the game, not yet in this repository
extern const char            g_text183f0b0[];     // defined in the game, not yet in this repository

class Owner369c70
{
public:
    // Reads two names, a direction, a length and two flags, the direction starting as the negated g_point207e540. When that
    // works and the reference has a parent cell with a physics world, has the impact manager play the effect and returns its
    // answer; returns false when reading fails or there is no such world. When Script_tls_0x600 is
    // set (guess: console mode), each failure prints its message.
    static bool Function369c70(const SCRIPT_PARAMETER* apParameters, ScriptData* apScriptData, TESObjectREFR* apRefObject,
                               TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals,
                               double& afReturnValue, std::uint32_t& auiOffset);
};
