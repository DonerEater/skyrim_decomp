// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7aac20 MovementTweenerAgentAnimationDriven::Reset
// CI hash: 0x7aac20 ?Reset@MovementTweenerAgentAnimationDriven@@UEAAXXZ
// Adapted bodies: none
#include "MovementTweenerAgentAnimationDriven_7aac20.h"

// Leaves the pending state, telling the actor first if it still exists.
void MovementTweenerAgentAnimationDriven::Reset()
{
    if (state == kPending) {
        const ActorPointer18ff80 held(actor);
        if (held) {
            static_cast<Actor6aded0*>(held.get())->Function6aded0(false);
        }
    }
    state = kInactive;
}
