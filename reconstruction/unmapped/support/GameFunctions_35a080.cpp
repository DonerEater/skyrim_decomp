// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x35a080 GameFunctions::EquipShout
// CI hash: 0x35a080 ?EquipShout@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAVScriptData@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_35a080.h"

// Reads a shout and gives it to the calling actor. In console mode the console reports the actor and the shout.
// Returns false only when the calling reference is an actor and parsing fails.
bool GameFunctions::EquipShout(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                               TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                               std::uint32_t& a_opcodeOffsetPtr)
{
    bool   result = true;
    Actor* actor = AsActor35a080(a_thisObj);
    if (actor) {
        TESShout* shout = nullptr;
        if (Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj,
                                    a_scriptObj, a_locals, &shout)) {
            g_equipManager31a42f8->EquipShout(actor, shout);
            if (Script_tls_0x600) {
                const char* shoutName = GetShoutName35a080(shout);
                ConsoleLog* console = g_consoleLog;
                console->Function90f1b0(kShoutSetFormat35a080, actor->GetReferenceName(), shoutName);
            }
        } else {
            result = false;
        }
    }
    return result;
}
