// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/world/TESObjectCELL.h, skyrim/interface/ConsoleLog_90f1b0.h and skyrim_shared/forms/BGSImpactManager_661bd0.h, labelled there; Owner359d10_359d10.h of this batch and through it skyrim_shared/actors/Actor_75d1d0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: Owner369c70_369c70.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x369c70 Owner369c70::Function369c70
// CI hash: 0x369c70 ?Function369c70@Owner369c70@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140500000_e_o2.cpp:10
// Adapted bodies: Owner369c70::Function369c70, from src/f4staging/f4blk_140500000_e_o2.cpp (0x14050e120) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner369c70_369c70.h"

// Reads two names, a direction, a length and two flags, the direction starting as the negated g_point207e540. When that
// works and the reference has a parent cell with a physics world, has the impact manager play the effect and returns its
// answer; returns false when reading fails or there is no such world. When Script_tls_0x600 is
// set (guess: console mode), each failure prints its message.
bool Owner369c70::Function369c70(const SCRIPT_PARAMETER* apParameters, ScriptData* apScriptData, TESObjectREFR* apRefObject,
                                 TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, double&,
                                 std::uint32_t& auiOffset)
{
    char pstring[260];
    // literal: OBSERVED; empty string
    char pnodeString[128] = "";
    NiPoint3_369c70 pickDir = { -g_point207e540.x, -g_point207e540.y, -g_point207e540.z };
    float fpickLength = g_value18121cc;
    std::uint32_t uiapplyNodeRotation = 0;
    std::uint32_t uiuseNodeLocalRotation = 0;
    bool result;
    if (Script::ParseParameters(apParameters, apScriptData, auiOffset, apRefObject, apContainer, apScript, apScriptLocals,
                                pstring, pnodeString, &pickDir.x, &pickDir.y, &pickDir.z, &fpickLength,
                                &uiapplyNodeRotation, &uiuseNodeLocalRotation)) {
        if (apRefObject && apRefObject->unk60 && apRefObject->unk60->GetbhkWorld()) {
            // The method takes its own copy of the direction, as in the sibling's source.
            NiPoint3_369c70 dir = { pickDir.x, pickDir.y, pickDir.z };
            const bool applyRotation = uiapplyNodeRotation != 0;
            const bool localRotation = uiuseNodeLocalRotation != 0;
            result = PlayImpactEffect(g_impactManager31dfd70, apRefObject, pstring, pnodeString, dir, fpickLength, applyRotation, localRotation);
            if (!result && Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_text183f048);
            }
        } else {
            result = false;
            if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_text183f070);
            }
        }
    } else {
        result = false;
        if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_text183f0b0);
        }
    }
    return result;
}
