// Source exposure: mixed (community declarations; CrashLogger PDB names; names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; skyrim_shared/extradata/ExtraDataList_163470.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x35ef80 GameFunctions::DuplicateAllItems
// CI hash: 0x35ef80 ?DuplicateAllItems@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140520000_a_o2.cpp:1348
// Adapted bodies: GameFunctions::DuplicateAllItems, from src/f4staging/f4blk_140520000_a_o2.cpp (0x14052ad70) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "GameFunctions_35ef80.h"

// Reads a reference and a number and, when this reference has inventory changes, passes itself and the read reference
// to them. Returns false when the parameters cannot be read, otherwise true.
bool GameFunctions::DuplicateAllItems(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
        std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    std::int32_t option = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &target, &option)) {
        return false;
    }
    if (a_thisObj) {
        ExtraDataList* extraList = &a_thisObj->extraList;
        // NOTE: original tests the address of a member, which is never null; the function does not match without the test.
        if (extraList) {
            InventoryChanges* changes = extraList->GetInventoryChanges();
            if (changes) {
                changes->Function23ad40(a_thisObj, target);
            }
        }
    }
    return true;
}
