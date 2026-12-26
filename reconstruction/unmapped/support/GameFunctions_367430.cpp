// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x367430 GameFunctions::GetReplacedItemType
// CI hash: 0x367430 ?GetReplacedItemType@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_367430.h"

// Reads a slot number and stores the replaced item type of the calling reference in the result. In console mode the
// console reports it. Returns false when parsing fails, otherwise true.
bool GameFunctions::GetReplacedItemType(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                        TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double& a_result,
                                        std::uint32_t& a_opcodeOffsetPtr)
{
    bool         result = false;
    std::int32_t itemSlot;
    if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                a_locals, &itemSlot)) {
        result = true;
        ConditionFunctions367430::GetReplacedItemType(
            a_thisObj, reinterpret_cast<void*>(static_cast<std::intptr_t>(itemSlot)), nullptr, a_result);
        if (Script_tls_0x600) {
            ConsoleLog* console = g_consoleLog;
            console->Function90f1b0(kItemTypeFormat367430, a_thisObj->GetReferenceName(), a_result);
        }
    }
    return result;
}
