// Source exposure: mixed (pinned image listing, CommonLibSSE-NG declarations and CrashLogger PDB names through ConditionFunctions_332000.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from this project's reconstruction of 0x335e40 (bsscript/Script_335e40.cpp).
// Adapted bodies: adapted from this project's reconstruction of 0x335e40 (bsscript/Script_335e40.cpp).
// ConditionFunctions::GetTalkedToPCParam: CRASHLOGGER_PDB(59818@2026.10.24)
// a_thisObj, a_param1, a_result, actor, value, kTalkedToPlayerFlag, HasTalkedToPlayer, a_ref: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x332000 ConditionFunctions::GetTalkedToPCParam
// CI hash: 0x332000 ?GetTalkedToPCParam@ConditionFunctions@@SA_NPEAVTESObjectREFR@@PEAX1AEAN@Z
#include "ConditionFunctions_332000.h"

constexpr std::uint32_t kTalkedToPlayerFlag = 1u << 6;

// Says whether the player has talked to this object.
inline bool HasTalkedToPlayer(const TESObjectREFR* a_ref)
{
    return (a_ref->formFlags & kTalkedToPlayerFlag) != 0;
}

// Reports whether the player has talked to the subject, taking the first argument when there is no subject.
bool ConditionFunctions::GetTalkedToPCParam(TESObjectREFR* a_thisObj, void* a_param1, void*, double& a_result)
{
    a_result = 0.0;
    const auto* actor = a_thisObj ? (a_thisObj->formType == TESForm::kFormTypeActor ? a_thisObj : nullptr)
                                  : static_cast<const TESObjectREFR*>(a_param1);
    double value = 0.0;
    if (actor && HasTalkedToPlayer(actor))
    {
        value = 1.0;
        a_result = value;
    }
    if (Script_tls_0x600)
    {
        g_31dfb70->Function90f1b0(g_fmt1837188, value);
    }
    return true;
}
