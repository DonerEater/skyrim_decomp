// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34da30 GameFunctions::RemoveAllItems
// CI hash: 0x34da30 ?RemoveAllItems@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_34da30.h"

// Reads the receiving container and two options, moves everything the calling reference holds to that container and
// tells the player. Returns false when parsing fails, otherwise true.
bool GameFunctions::RemoveAllItems(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                   TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                   std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* transferTo = nullptr;
    std::int32_t   keepOwnershipOption = 0;
    std::int32_t   removeQuestItemsOption = 0;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &transferTo, &keepOwnershipOption, &removeQuestItemsOption)) {
        return false;
    }
    bool keepOwnership = false;
    if (keepOwnershipOption != 0) {
        keepOwnership = true;
    }
    if (a_thisObj) {
        InventoryChanges* changes = GetChanges34da30(&a_thisObj->extraList);
        if (changes) {
            changes->RemoveAllItems(a_thisObj, transferTo, false, keepOwnership, false, removeQuestItemsOption != 0);
            g_player3230778->Function74ad20(a_thisObj);
        }
    }
    return true;
}
