// Source exposure: mixed (the pinned image listing; through GRefCountNTSImpl.h, CommonLibSSE-NG declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd1cc60 Ownerd1cc60::Functiond1cc60
// 0xd27dc0 Ownerd1cc60::Functiond27dc0
// Adapted bodies: none
#include "Ownerd1cc60_d1cc60.h"

// Releases the object: a collectable one loses a reference if its count is not zero yet, the other kind is released through
// its own counter. Does nothing when there is no object, and leaves the pointer as it is.
void Ownerd1cc60::Functiond1cc60()
{
    if (HoldsNode()) {
        if (node) {
            DropReferenced1cc60(node);
        }
    } else {
        if (counted) {
            counted->Release();
        }
    }
}

// Returns the pointer if the flag says that it is a collectable object, null otherwise.
GCNode* Ownerd1cc60::Functiond27dc0() const
{
    return HoldsNode() ? node : nullptr;
}
