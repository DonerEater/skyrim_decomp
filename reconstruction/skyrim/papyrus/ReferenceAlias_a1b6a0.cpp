// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xa1b6a0 papyrus::ReferenceAlias::ForceRefTo
// CI hash: 0xa1b6a0 ?ForceRefTo@ReferenceAlias@papyrus@@SAXPEAVVM@@IPEAVBGSRefAlias@@PEAVTESObjectREFR@@@Z
// Adapted bodies: none.
#include "ReferenceAlias_a1b6a0.h"

// Script native: puts the reference into this alias of its quest. Without a reference it reports an error.
void papyrus::ReferenceAlias::ForceRefTo(VM* a_vm, std::uint32_t a_stackId, BGSRefAlias* a_self, TESObjectREFR* a_ref)
{
    if (a_ref) {
        TESQuest* quest = a_self->owningQuest;
        if (quest) {
            quest->ForceRefIntoAlias(a_self->aliasID, a_ref);
        }
    } else {
        WritePapyrusLog2(a_self, kTexta1b6a0, a_vm, a_stackId, Severity::kError);
    }
}
