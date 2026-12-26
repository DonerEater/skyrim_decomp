// Source exposure: mixed (the pinned image listing; run-time type information; community headers; CrashLogger PDB names; the public Fallout 4 sibling decompilation).
// Code origin: drafted from the pinned image listing before the cited Actor::Repath was read; names from it are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bsscript/Actor_6b6a90.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140dc0000_5_f4.cpp:147
// 0x6b6a90 Actor::Repath
// Adapted bodies: those the header names; the first two statements follow the merged unit skyrim_shared/actors/Actor_6a5040.cpp
#include "Actor_6b6a90.h"

// Copies the mover's current path request, moves its start to where the actor stands and hands the copy to the mover.
void Actor::Repath()
{
    BSTSmartPointer<PathingRequest> current;
    GetActorMover()->Function792040(current);
    if (current)
    {
        BSTSmartPointer<BSPathingRequest> copy = CreateRequest(current->GetType());
        current->CopyTo(copy.get());
        copy->start.location = g_pathing31df208->Function4d71a0(this);
        actorMover->Function78fca0(&copy);
    }
}
