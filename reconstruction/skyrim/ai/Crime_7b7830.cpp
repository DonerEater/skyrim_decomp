// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the save calls follow the merged unit skyrim/ai/DialoguePackage_7b8f70, the array loop unmapped/support/BGSProcedureTreeRandomExecState_48c8c0; the count helper and the array getter follow skyrim/ai/SpectatorPackage_7c1f40 of the open pull request 4603 (commit b1d25081d4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b7830 Crime::Function7b7830
// CI hash: 0x7b7830 ?Function7b7830@Crime@@QEAAXPEAVBGSSaveGameBuffer@@@Z
// RefrPointer17ebe0: from the included headers, labelled there
// Adapted bodies: the save calls, from DialoguePackage::WriteToSaveGame (skyrim/ai/DialoguePackage_7b8f70.cpp); the array loop, from the merged unit 0x48c8c0 (unmapped/support/BGSProcedureTreeRandomExecState_48c8c0.cpp); the count helper and the array getter, from SpectatorPackage::WriteToSaveGame (skyrim/ai/SpectatorPackage_7c1f40, open pull request 4603 at commit b1d25081d4, same contributor, MIT)
#include "Crime_7b7830.h"

// Writes the values, the reference and the actor that the crime names, its forms, and, under the lock, every actor who
// knows of the crime.
void Crime::Function7b7830(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveValue(unk00);
    a_buffer->SaveValue(unk04);
    a_buffer->SaveValue(unk10);
    a_buffer->SaveValue(unk20);
    a_buffer->SaveValue(crimeID);
    a_buffer->SaveValue(unk4C);
    a_buffer->SaveValue(unk50);
    SaveTimeOne_736f90(&unk54, a_buffer);
    {
        const ObjectRefHandle handle(unk08);
        RefrPointer17ebe0     refr(handle);
        a_buffer->SaveForm(refr.get(), 0);
    }
    a_buffer->SaveActorReference(ActorHandle(unk0C), 0);
    a_buffer->SaveForm(object, 0);
    a_buffer->SaveForm(unk40, 0);
    {
        BSReadLockGuard listGuard(lock);
        // NOTE: original tests the pointer to the array, although the array is a member
        const std::uint32_t count = GetActors() ? actorsKnowOfCrime.size : 0;
        SaveVariable639cd0(a_buffer, count);
        for (std::uint32_t i = 0; i < count; ++i) {
            const ActorHandle  handle(actorsKnowOfCrime.Data()[i]);
            ActorPointer18ff80 actor(handle);
            a_buffer->SaveForm(actor.get(), 0);
        }
    }
    a_buffer->SaveValue(unk58);
    a_buffer->SaveForm(crimeFaction, 0);
    a_buffer->SaveValue(unk68);
    a_buffer->SaveValue(unk6A);
}
