// Source exposure: mixed (the pinned image listing; bscore/MemoryManager.h; unmapped/support/Obj17b6a20.h, which draw on community headers and FO4 PDB names).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d4e50 Owner11d4e50::Function11d4e50
// Adapted bodies: none
#include "Owner11d4e50.h"

// Allocates a status message and dispatches it if the target interface is present.
void Owner11d4e50::Function11d4e50(bool a_flag)
{
    if (!unk40) {
        return;
    }

    Target11d4e50* const target = unk40->GetTarget(Obj17b6a20::g_unk3350a40);
    if (!target) {
        return;
    }

    MessageRef11d4e50<Message11d4e50> msg(new Message11d4e50(a_flag));
    target->Dispatch(msg);
}
