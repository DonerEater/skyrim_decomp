// Source exposure: mixed (the pinned image listing; a name of the 2013 symbol map; this project's unit bsscript/Script_335e40; declarations of bsscript/Script_34cf30.h, skyrim/interface/ConsoleLog_90f1b0.h and skyrim_shared/actors/PlayerCharacter_760e00.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from this project's reconstruction of 0x335e40 (bsscript/Script_335e40.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0x335e40 (bsscript/Script_335e40.cpp).
// Script::IsWeaponMagicOutConditionFunction: SYMBOLS(tesv-2013-map)
// a_thisObj, a_result, actor, value: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x334930 Script::IsWeaponMagicOutConditionFunction
// CI hash: 0x334930 ?IsWeaponMagicOutConditionFunction@Script@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
#include "Script_334930.h"

// Reports whether the subject's weapon or magic is being drawn or is out; while it is put away it still counts as out.
bool Script::IsWeaponMagicOutConditionFunction(TESObjectREFR* a_thisObj, void*, void*, double& a_result)
{
    a_result = 0.0;
    const Actor* actor = a_thisObj ? a_thisObj->AsActor() : nullptr;
    double value = 0.0;
    if (actor && (actor->IsWeaponDrawn() || actor->IsWeaponDrawing()))
    {
        value = 1.0;
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837748, value);
    }
    return true;
}
