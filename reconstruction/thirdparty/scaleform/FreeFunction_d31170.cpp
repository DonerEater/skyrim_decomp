// Source exposure: mixed (the pinned image listing; through GFxASCharacter_d36b90.h, CrashLogger PDB names and community member names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xd31170 Functiond31170
// Adapted bodies: none
#include "FreeFunction_d31170.h"

// Links the character in front of the first character of the list, if there is one, makes it the first one and marks the
// movie root as dirty.
void Functiond31170(GFxASCharacter* a_character, GFxMovieRoot* a_movieRoot)
{
    // The start of the list, read and replaced below.
    GFxASCharacter*& head = a_movieRoot->unk2B60;
    if (head) {
        head->unk0B8 = a_character;
        a_character->unk0B0 = head;
    }
    head = a_character;
    a_movieRoot->flags |= kDirty;
}
