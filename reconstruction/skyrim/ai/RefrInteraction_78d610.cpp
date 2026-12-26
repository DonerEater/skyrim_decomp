// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78d610 RefrInteraction::Function78d610
// CI hash: 0x78d610 ?Function78d610@RefrInteraction@@QEAAX_N@Z
// Adapted bodies: none.
#include "RefrInteraction_78d610.h"

// Ends the interaction: the actor forgets it, and it forgets the actor and the object.
void RefrInteraction::Function78d610(bool a_arg1)
{
    Unk_09(a_arg1, true);
    const ActorRefPtr owner(GetActor());
    if (owner) {
        owner->extraList.SetInteractionData(BSTSmartPointer<RefrInteraction>());
    }
    Unk_06(BSTSmartPointer<RefrInteraction>());
    actor = ActorHandle();
    target = ObjectRefHandle();
}
