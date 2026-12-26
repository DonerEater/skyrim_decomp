// Source exposure: mixed (community declarations; permitted sibling game code through the included headers; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the class layout follows skyrim/ai/Crime_7b7830.h (open pull request 4634 at commit 25741b858b, same contributor, MIT), the load helpers skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0.h and the handle array skyrim/ai/BGSProcedureFleeExecState_46a980.h (both open pull request 4687 at commit bab1302e4c, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7b7ad0 Crime::Function7b7ad0
// CI hash: 0x7b7ad0 ?Function7b7ad0@Crime@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Adapted bodies: the class layout, from Crime (skyrim/ai/Crime_7b7830.h, open pull request 4634 at commit 25741b858b, same contributor, MIT); LoadValue, ReadFormAs and HandleOf, from skyrim/ai/BGSProcedureDialogueActivateExecState_4634d0.h, and ActorHandleArray, from FleeHandleArray (skyrim/ai/BGSProcedureFleeExecState_46a980.h), both open pull request 4687 at commit bab1302e4c, same contributor, MIT; of these, HandleOf comes from the merged header bsscript/ConsoleFunctions_372630.h and ReadFormAs from the merged header skyrim/ai/combat/CombatTargetSelectorStandard_862200.h
#include "Crime_7b7ad0.h"

// Reads the values, the reference and the actor that the crime names, its forms, and, under the lock, every actor who
// knows of the crime.
void Crime::Function7b7ad0(BGSLoadGameBuffer* a_buffer)
{
    LoadValue(a_buffer, unk00);
    LoadValue(a_buffer, unk04);
    LoadValue(a_buffer, unk10);
    LoadValue(a_buffer, unk20);
    LoadValue(a_buffer, crimeID);
    LoadValue(a_buffer, unk4C);
    LoadValue(a_buffer, unk50);
    unk54.LoadGame(a_buffer);
    unk08 = HandleOf(ReadFormAs<TESObjectREFR>(a_buffer));
    Function442b40(a_buffer, &unk0C.handle);
    object = ReadFormAs<TESBoundObject>(a_buffer);
    unk40 = ReadForm(a_buffer);
    {
        BSWriteLockGuard listGuard(lock);
        const std::uint32_t count = LoadVariable637e10(a_buffer);
        actorsKnowOfCrime.Resize(count);
        for (std::uint32_t i = 0; i < count; ++i) {
            Function442b40(a_buffer, &actorsKnowOfCrime[i].handle);
        }
    }
    LoadValue(a_buffer, unk58);
    crimeFaction = ReadFormAs<TESFaction>(a_buffer);
    LoadValue(a_buffer, unk68);
    LoadValue(a_buffer, unk6A);
}
