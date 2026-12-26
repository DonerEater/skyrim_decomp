// Source exposure: mixed (the pinned image listing; through GFxASCharacter.h, CommonLibSSE-NG declarations).
// Code origin: reconstruction from the pinned image listing; the layout of the two-way pointer follows Ownerd1cc60 in thirdparty/scaleform/Ownerd1cc60_d1cc60.h of pull request 4278 at 99008f48d8 (same contributor, MIT); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd27d90 Ownerd27d90::Functiond27d90
// Adapted bodies: the layout of the two-way pointer follows Ownerd1cc60 in thirdparty/scaleform/Ownerd1cc60_d1cc60.h of pull request 4278 at 99008f48d8 (same contributor, MIT)
#include "Ownerd27d90_d27d90.h"

// Returns the interface part of the script object or of the character, whichever is held, and null when the pointer is null.
GASObjectInterface* Ownerd27d90::Functiond27d90() const
{
    if (HoldsObject()) {
        return object;
    }
    return character;
}
