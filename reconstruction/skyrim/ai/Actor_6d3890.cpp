// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x6d3890 Actor::GetMount
// CI hash: 0x6d3890 ?GetMount@Actor@@QEAA_NAEAV?$NiPointer@VActor@@@@@Z
// Adapted bodies: none.
#include "Actor_6d3890.h"

// Finds the mount of the actor.
bool Actor::GetMount(NiPointer<Actor>& a_outMount)
{
    if (IsOnMount()) {
        BSTSmartPointer<RefrInteraction> interaction;
        if (!IsUnk1() && extraList.HasType(ExtraDataList::kInteraction) && GetMountInteraction(interaction) && interaction->Function78c890(a_outMount) &&
            !a_outMount->IsUnk1()) {
            a_outMount = nullptr;
        }
    }
    if (!a_outMount) {
        a_outMount = this;
    }
    return a_outMount != nullptr;
}
