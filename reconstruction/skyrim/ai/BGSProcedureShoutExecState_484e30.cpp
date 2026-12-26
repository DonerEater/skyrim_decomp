// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the factory lookup and the state classes follow skyrim/ai/BGSProcedureTreeSimultaneousExecState_48c280 (open pull request 4603 at commit b1d25081d4, same contributor, MIT), the location class skyrim/ai/BGSProcedureUseMagicExecState_490860.h (open pull request 4546 at commit ec0ebcb349, same contributor, MIT); HandleOf follows the merged bsscript/ConsoleFunctions_372630.h, ReadFormAs the merged skyrim/ai/combat/CombatTargetSelectorStandard_862200.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x484e30 BGSProcedureShoutExecState::LoadGame
// CI hash: 0x484e30 ?LoadGame@BGSProcedureShoutExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: LocationFactories::Find and the making of the objects, from ExecStateFactories::Find and BGSProcedureTreeSimultaneousExecState::LoadGame (skyrim/ai/BGSProcedureTreeSimultaneousExecState_48c280, open pull request 4603 at commit b1d25081d4, same contributor, MIT); HandleOf, from the merged header bsscript/ConsoleFunctions_372630.h; ReadFormAs, from BGSLoadGameBuffer::ReadFormAs in the merged header skyrim/ai/combat/CombatTargetSelectorStandard_862200.h
#include "BGSProcedureShoutExecState_484e30.h"

// Reads the location, the inner state, the shout, the reference and four values; newer saves also hold an actor.
void BGSProcedureShoutExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context)
{
    bool hasLocation;
    LoadValue(a_buffer, hasLocation);
    if (hasLocation) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const loaded = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        loaded->LoadGame(a_buffer);
        location = loaded;
    }
    bool hasProcedure;
    LoadValue(a_buffer, hasProcedure);
    if (hasProcedure) {
        procedure = CreateState(Obj178ba50::g_unk31ec978);
        // NOTE: original calls the state even when no factory was found
        procedure->LoadGame(a_buffer, a_context);
    }
    shout = ReadFormAs<TESShout>(a_buffer);
    LoadValue(a_buffer, unk30);
    unk34 = HandleOf(ReadFormAs<TESObjectREFR>(a_buffer));
    LoadValue(a_buffer, unk3C);
    LoadValue(a_buffer, unk10);
    LoadValue(a_buffer, unk14);
    if (a_buffer->GetVersion() >= kVersionWithActor) {
        unk40 = HandleOf(ReadFormAs<Actor>(a_buffer));
    }
}
