// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; the sibling decompilations through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xcd4fa0 SoundMessageStack::~SoundMessageStack
// 0xcd5210 SoundMessageStack::Clear
// Adapted bodies: none
#include "SoundMessageStack_cd4fa0.h"

// Deletes the free messages.
SoundMessageStack::~SoundMessageStack()
{
    Clear();
}

// Deletes the free messages; the stack stays usable.
void SoundMessageStack::Clear()
{
    const bool wasBottomless = bottomless;
    bottomless = false;
    while (SoundMessage* message = Pop()) {
        delete message;
    }
    bottomless = wasBottomless;
}
