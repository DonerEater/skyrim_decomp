// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling source names through the included merged headers; the image's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout follows skyrim/ai/BGSProcedureUseWeaponExecState_493a70.h (open pull request 4546 at commit ec0ebcb349, same contributor, MIT); the load steps follow skyrim/ai/BGSProcedureShoutExecState_484e30 (open pull request 4634 at commit 25741b858b, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x493c80 BGSProcedureUseWeaponExecState::LoadGame
// CI hash: 0x493c80 ?LoadGame@BGSProcedureUseWeaponExecState@@UEAAXPEAVBGSLoadGameBuffer@@PEAX@Z
// Adapted bodies: the load steps, from BGSProcedureShoutExecState::LoadGame (skyrim/ai/BGSProcedureShoutExecState_484e30, open pull request 4634 at commit 25741b858b, same contributor, MIT); the order of the members, from BGSProcedureUseWeaponExecState::SaveGame (skyrim/ai/BGSProcedureUseWeaponExecState_493a70, open pull request 4546 at commit ec0ebcb349, same contributor, MIT)
#include "BGSProcedureUseWeaponExecState_493c80.h"

// Reads the two locations and the inner state, each only where the save has it, then the object, the reference and
// five values. The value at 0x30, which is not saved, becomes zero.
void BGSProcedureUseWeaponExecState::LoadGame(BGSLoadGameBuffer* a_buffer, void* a_context)
{
    bool hasFirstLocation;
    LoadValue(a_buffer, hasFirstLocation);
    if (hasFirstLocation) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        loc08 = location;
    }
    bool hasSecondLocation;
    LoadValue(a_buffer, hasSecondLocation);
    if (hasSecondLocation) {
        BSFixedString typeName;
        ReadBSFixedString637c30(a_buffer, &typeName);
        IAIWorldLocation* const location = CreateLocation(typeName);
        // NOTE: original calls the location even when no factory was found
        location->LoadGame(a_buffer);
        loc10 = location;
    }
    bool hasProcedure;
    LoadValue(a_buffer, hasProcedure);
    if (hasProcedure) {
        proc18 = CreateState(Obj178ba50::g_unk31ec978);
        // NOTE: original calls the state even when no factory was found
        proc18->LoadGame(a_buffer, a_context);
    }
    unk20 = ReadFormAs<TESBoundObject>(a_buffer);
    LoadValue(a_buffer, unk28);
    unk2C = HandleOf(ReadFormAs<TESObjectREFR>(a_buffer));
    LoadValue(a_buffer, unk34);
    LoadValue(a_buffer, unk36);
    LoadValue(a_buffer, unk38);
    LoadValue(a_buffer, unk3C);
    unk30 = 0;
}
