// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies in the header; names as labelled in the header; PlayerControls::ForceReleaseHeldStateHandlers resembles the sibling body cited below, which was read only after this one was written and gave names, no code
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7ae910 PlayerControls::ForceReleaseHeldStateHandlers
// Adapted bodies: none here; the header names its own
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f40000_3_f4.cpp:153
#include "PlayerControls_7ae910.h"

// Sends the release event to every held-state handler that waits for one, and ends its held state.
void PlayerControls::ForceReleaseHeldStateHandlers()
{
    ButtonEvent release;
    release.userEvent.Copy(g_userEvents32048d0->forceRelease);
    for (HeldStateHandler** it = heldStateHandlers.begin(); it != heldStateHandlers.end(); ++it) {
        if ((*it)->triggerReleaseEvent) {
            (*it)->SetHeldStateActive(false);
            (*it)->triggerReleaseEvent = false;
            (*it)->ProcessButton(&release, &data);
        }
    }
}
