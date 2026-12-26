// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x7ab160 MovementTweenerAgentAnimationDriven::ReadState
// CI hash: 0x7ab160 ?ReadState@MovementTweenerAgentAnimationDriven@@UEAAXPEAVStateReader7ab160@@@Z
// Adapted bodies: none
#include "MovementTweenerAgentAnimationDriven_7ab160.h"

// Reads the state, and tells the actor, if it still exists, when that state is not the pending one.
void MovementTweenerAgentAnimationDriven::ReadState(StateReader7ab160* a_reader)
{
    std::uint32_t value;
    a_reader->ReadValue(&value);
    state = value;
    if (value != kPending) {
        const ActorPointer18ff80 held(actor);
        if (held) {
            static_cast<Actor6aded0*>(held.get())->Function6aded0(false);
        }
    }
}
