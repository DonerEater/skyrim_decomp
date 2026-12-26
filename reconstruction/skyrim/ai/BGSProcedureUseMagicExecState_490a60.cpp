// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged header; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout follows skyrim/ai/BGSProcedureUseMagicExecState_490860.h (open pull request 4546 at commit ec0ebcb349, same contributor, MIT); the load steps follow BGSProcedureShoutExecState_484e30, whose header credits its own models.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x490a60 BGSProcedureUseMagicExecState::LoadGame
// CI hash: 0x490a60 ?LoadGame@BGSProcedureUseMagicExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: the load steps, from BGSProcedureShoutExecState::LoadGame (skyrim/ai/BGSProcedureShoutExecState_484e30.cpp); the order of the members, from BGSProcedureUseMagicExecState::SaveGame (skyrim/ai/BGSProcedureUseMagicExecState_490860, open pull request 4546 at commit ec0ebcb349, same contributor, MIT)
#include "BGSProcedureUseMagicExecState_490a60.h"

// Reads the two locations, the inner state, the spell and the values; what an older save lacks is left alone, except that
// the value at 0x10 becomes zero and the state follows from whether there is a spell.
void BGSProcedureUseMagicExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context)
{
    bool hasFirstLocation;
    LoadValue(a_buffer, hasFirstLocation);
    if (hasFirstLocation) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        loc20 = location;
    }
    bool hasSecondLocation;
    LoadValue(a_buffer, hasSecondLocation);
    if (hasSecondLocation) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        loc28 = location;
    }
    bool hasProcedure;
    LoadValue(a_buffer, hasProcedure);
    if (hasProcedure) {
        proc30 = CreateState(Obj178ba50::g_unk31ec978);
        // NOTE: original calls the state even when no factory was found
        proc30->LoadGame(a_buffer, a_context);
    }
    spell = ReadFormAs<MagicItem>(a_buffer);
    LoadValue(a_buffer, unk40);
    LoadValue(a_buffer, unk18);
    if (a_buffer->GetVersion() >= kVersionWithCaster) {
        LoadReferenceHandle17a940(a_buffer, &casterHandle);
    }
    LoadReferenceHandle17a940(a_buffer, &unk48);
    LoadValue(a_buffer, pendingCasts);
    LoadValue(a_buffer, unk54);
    if (a_buffer->GetVersion() >= kVersionWithState) {
        LoadValue(a_buffer, unk10);
        LoadValue(a_buffer, state);
    } else {
        unk10 = 0;
        state = spell ? kStateWithSpell : 0;
    }
    if (a_buffer->GetVersion() >= kVersionWithCastingSource) {
        LoadValue(a_buffer, castingSource);
    }
}
