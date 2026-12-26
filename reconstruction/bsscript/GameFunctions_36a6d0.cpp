// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through BSReadWriteLock.h and ConsoleLog_90f1b0.h, community declarations; through GameFunctions_36a570.h, community declarations, CrashLogger PDB names and sibling sources; through Script_343d00.h and TESObjectREFR_36a570.h, community declarations, CrashLogger PDB names and a sibling body)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x36a6d0 GameFunctions::DismountActor
// CI hash: 0x36a6d0 ?DismountActor@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAUScriptData@SCRIPT_FUNCTION@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_36a6d0.h"

// Takes the calling actor off what it rides; a mount itself, or an actor without the interaction data, is not riding.
bool GameFunctions::DismountActor(const SCRIPT_PARAMETER* a_paramInfo, SCRIPT_FUNCTION::ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    bool dismounted = true;
    Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals);
    if (a_thisObj) {
        Actor* const rider = a_thisObj->AsActor();
        if (rider) {
            bool riding = false;
            if (!TestBit(rider->boolFlags, Actor::kIsAMountBit)) {
                ExtraDataList&  list = rider->extraList;
                BSReadLockGuard guard(list.lock);
                riding = list.HasExtraData_Unsafe(static_cast<std::uint32_t>(ExtraDataType::kInteraction));
            }
            if (riding) {
                dismounted = rider->Dismount();
            } else if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183f338);
            }
        } else if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183f358);
        }
    } else if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183f378);
    }
    if (Script_tls_0x600 && !dismounted) {
        g_31dfb70->Function90f1b0(g_format183f398);
    }
    return dismounted;
}
