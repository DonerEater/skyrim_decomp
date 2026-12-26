// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the Fallout 4 sibling decompilation; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation, with offsets, constants and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1f110 papyrus::Debug::DumpAliasData
// CI hash: 0xa1f110 ?DumpAliasData@Debug@papyrus@@SAXPEAVVM@@IPEAXPEAVTESQuest@@@Z
// Adapted bodies: papyrus::Debug::DumpAliasData, from momusdigital/f4_decomp
// src/f4staging/f4blk_1413b0000_9_f4.cpp, revision ac7151ed, CC0-1.0.
#include "Debug_a1f110.h"

#include <cstdio>

// Native: writes the aliases of a quest to their own log, which the first call opens.
void papyrus::Debug::DumpAliasData(VM* a_vm, std::uint32_t a_stackId, void*, TESQuest* a_quest)
{
    if (a_quest) {
        const BSSpinLockGuard guard(g_aliasDumpLogLock3259e28);
        if (!g_aliasDumpLog3259e30) {
            g_aliasDumpLog3259e30 = new BSLog(kText199d8d8, kText199d8c0, false, 4, 0x800);
        }
        char                text[1024];
        const std::uint32_t formID = a_quest->formID;
        sprintf_s(text, sizeof(text), kText199d8e8, a_quest->GetFormEditorID(), formID);
        g_aliasDumpLog3259e30->WriteEntry(text, false);
        AliasDumpFunctor functor = { a_quest, g_aliasDumpLog3259e30 };
        a_quest->aliases.ForEach(functor);
    } else {
        a_vm->TraceStack(kText199d900, a_stackId, Severity::kError);
    }
}
