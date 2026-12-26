// Source exposure: mixed (CrashLogger PDB names; community declarations; the sibling source named in the unit header; the pinned image listing; through BSReadWriteLock.h and ConsoleLog_90f1b0.h, community declarations; through Script_343d00.h and TESObjectREFR_36a570.h, community declarations, CrashLogger PDB names and a sibling body)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x36a570 GameFunctions::MountActor
// CI hash: 0x36a570 ?MountActor@GameFunctions@@SA_NPEBUSCRIPT_PARAMETER@@PEAUScriptData@SCRIPT_FUNCTION@@PEAVTESObjectREFR@@2PEAVScript@@PEAVScriptLocals@@AEANAEAI@Z
// Adapted bodies: none
#include "GameFunctions_36a570.h"

// Puts the calling actor on the target actor when the target is a mount; true when nothing was tried.
bool GameFunctions::MountActor(const SCRIPT_PARAMETER* a_paramInfo, SCRIPT_FUNCTION::ScriptData* a_scriptData, TESObjectREFR* a_thisObj, TESObjectREFR* a_containingObj,
                    Script* a_scriptObj, ScriptLocals* a_locals, double&, std::uint32_t& a_opcodeOffsetPtr)
{
    bool           mounted = true;
    TESObjectREFR* target = nullptr;
    Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj, a_locals, &target);
    if (a_thisObj && target && a_thisObj != target) {
        Actor* const rider = a_thisObj->AsActor();
        Actor* const mount = target->AsActor();
        if (rider && mount) {
            if (TestBit(mount->boolFlags, Actor::kIsAMountBit)) {
                mounted = rider->Function6abe40(mount);
            } else if (Script_tls_0x600) {
                g_31dfb70->Function90f1b0(g_format183f2d8);
            }
        } else if (Script_tls_0x600) {
            g_31dfb70->Function90f1b0(g_format183f300);
        }
    } else if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183f300);
    }
    if (Script_tls_0x600 && !mounted) {
        g_31dfb70->Function90f1b0(g_format183f320);
    }
    return mounted;
}
