// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x371fe0 ConsoleFunctions::PlaySyncAnim
// Adapted bodies: none
#include "ConsoleFunctions_371fe0.h"

// Sends the named animation event as an action, with the target or else the player as the source and the
// reference as the target, and returns whether the action was taken.
bool ConsoleFunctions::PlaySyncAnim(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    TESObjectREFR* target = nullptr;
    if (a_thisObj) {
        char eventName[0x200];
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                    a_locals, eventName, &target)) {
            TESActionData actionData(0, target ? target : g_player3230778, nullptr, a_thisObj);
            actionData.animEvent.Copy(BSFixedStringCI(eventName));
            actionData.flags = kActionFlag2;
            Function54f980(g_31df410, actionData);
            return actionData.Process();
        }
    }
    return false;
}
