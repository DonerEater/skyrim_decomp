// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing; skyrim_shared/actors/Actor_75d1d0.h and skyrim/interface/ConsoleLog_90f1b0.h and skyrim_shared/world/TESObjectCELL.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Labels: Owner359d10_359d10.h.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x359d10 Owner359d10::Function359d10
// CI hash: 0x359d10 ?Function359d10@Owner359d10@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404f0000_e_o2.cpp:283
// Adapted bodies: Owner359d10::Function359d10, from src/f4staging/f4blk_1404f0000_e_o2.cpp (0x1404fe600) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "Owner359d10_359d10.h"

// For a reference of type 3E, reads a form and a hand number and returns false when that fails. With a form and a hand of at
// most 3, has the equip manager receive the player, the form as a spell and the hand when the form casts to one, and when
// Script_tls_0x600 is set (guess: console mode) prints the reference name, a hand word and the spell name, or the empty text.
// True in every other case.
bool Owner359d10::Function359d10(const SCRIPT_PARAMETER* apParameters, ScriptData* apScriptData, TESObjectREFR* apRefObject,
                                 TESObjectREFR* apContainer, Script* apScript, ScriptLocals* apScriptLocals, double&,
                                 std::uint32_t& auiOffset)
{
    bool bResult = true;
    TESObjectREFR* pActor = apRefObject->AsType3E();
    if (pActor) {
        TESForm* pparamForm = nullptr;
        std::uint32_t iwhichHand = 0;
        if (Script::ParseParameters(apParameters, apScriptData, auiOffset, apRefObject, apContainer, apScript,
                                    apScriptLocals, &pparamForm, &iwhichHand)) {
            if (pparamForm && iwhichHand <= kLastHand) {
                SpellItem* pSpell = dynamic_cast<SpellItem*>(pparamForm);
                if (pSpell) {
                    g_equipMgr31a42f8->Function6dc560(g_player3230778, pSpell, iwhichHand);
                }
                if (Script_tls_0x600) {
                    const char* pSpellName = !pSpell ? g_emptyText17f95a0 : pSpell->GetFullName();
                    ConsoleLog* pLog = g_31dfb70;
                    const char* pHand = iwhichHand == 0 ? g_text1b54478 : g_text1b54480;
                    pLog->Function90f1b0(g_format183e398, pActor->GetReferenceName(), pHand, pSpellName);
                }
            }
        } else {
            bResult = false;
        }
    }
    return bResult;
}
