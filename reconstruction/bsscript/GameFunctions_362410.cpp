// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x362410 GameFunctions::PlayerCreatePotion
// Adapted bodies: none
#include "GameFunctions_362410.h"

// Makes a potion from up to three effects with the player's alchemy skill and gives it to the player. The made
// potion is given up again at the end of the block.
bool GameFunctions::PlayerCreatePotion(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData,
                                       TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj, Script* a_scriptObj,
                                       ScriptLocals* a_locals, double& a_result, std::uint32_t& a_opcodeOffsetPtr)
{
    EffectSetting* first = nullptr;
    EffectSetting* second = nullptr;
    EffectSetting* third = nullptr;
    a_result = 0.0;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &first, &second, &third)) {
        EffectArray         effects;
        const float         skill = g_player3230778->actorValueOwner.GetActorValue(kAlchemy);
        const std::uint32_t duration = static_cast<std::uint32_t>(g_player3230778->actorValueOwner.GetActorValue(kAlchemy)) + 1;
        if (first) {
            effects.Function36cb20(first, skill, duration);
        }
        if (second) {
            effects.Function36cb20(second, skill, duration);
        }
        if (third) {
            effects.Function36cb20(third, skill, duration);
        }
        if (!effects.empty()) {
            CreatedPotion made;
            g_createdObjectManager219e588->AddPotion(made.potion, effects);
            g_player3230778->AddObjectToContainer(made.potion, nullptr, 1, nullptr);
            g_createdObjectManager219e588->Function63f540(made.potion);
        }
        return true;
    }
    return false;
}
