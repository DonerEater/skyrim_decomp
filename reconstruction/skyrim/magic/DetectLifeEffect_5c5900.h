// Source exposure: mixed (community headers; the pinned image listing; through DetectLifeEffect_5c5940.h, CrashLogger PDB names, sibling symbol-file names and names from a sibling reconstruction).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// DetectLifeEffect, CheckTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// MagicTarget: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetOwnerActor: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// CheckTargetArgs, pTarget, pCaster: from ActiveEffectFactory_5d0880.h, labelled there
// a_args: GUESS(low)
// g_player: GUESS(low); the player singleton pointer
#pragma once

#include "DetectLifeEffect_5c5940.h"

class Actor;

class MagicTarget
{
public:
    Actor* GetOwnerActor();  // callee 0x5d26e0
};

extern Actor* g_player;
