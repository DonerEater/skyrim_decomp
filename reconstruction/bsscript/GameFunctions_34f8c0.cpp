// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x34f8c0 GameFunctions::KillAllHostiles
// Adapted bodies: none
#include "GameFunctions_34f8c0.h"

// Kills every actor in high process that is hostile to the player, with the actor given as the attacker. In
// console mode the number of killed actors is printed.
bool GameFunctions::KillAllHostiles(const SCRIPT_PARAMETER* a_paramInfo, ScriptData* a_scriptData, TESObjectREFR* a_thisObj,
                                    TESObjectREFR* a_containingObj, Script* a_scriptObj, ScriptLocals* a_locals, double&,
                                    std::uint32_t& a_opcodeOffsetPtr)
{
    std::uint32_t killed = 0;
    Actor*        attacker = nullptr;
    if (!Script::ParseParameters(a_paramInfo, a_scriptData, a_opcodeOffsetPtr, a_thisObj, a_containingObj, a_scriptObj,
                                 a_locals, &attacker)) {
        return false;
    }
    ProcessLists* const processLists = g_219e570;
    const std::uint32_t count = processLists->highActorHandles.count.size;
    for (std::uint32_t i = 0; i < count; ++i) {
        const ActorHandle* const handles = processLists->highActorHandles.data;
        const ActorSmartPointer  actor(handles[i]);
        if (actor && actor->IsHostileToActor(g_player3230778)) {
            actor->Kill_impl2(attacker, 0.0f, true, false);
            ++killed;
        }
    }
    if (Script_tls_0x600) {
        g_31dfb70->Function90f1b0(g_format183de10, killed);
    }
    return true;
}
