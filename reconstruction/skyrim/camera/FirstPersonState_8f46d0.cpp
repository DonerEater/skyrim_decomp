// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f46d0 FirstPersonState::Begin
// CI hash: 0x8f46d0 ?Begin@FirstPersonState@@UEAAXXZ
// Adapted bodies: none
#include "FirstPersonState_8f46d0.h"

// Starts the first person view: tells the player, registers with the controls, copies
// the position of the player and sets the spring velocity and some other fields to their first values.
void FirstPersonState::Begin()
{
    g_player3230778->CallPlayer748d10(true);
    gPlayerControls31a5698->RegisterHandler(this, 0);
    unk89 = false;
    PlayerStandin* player = g_player3230778;
    lastPosition.x = player->location.x;
    lastPosition.y = player->location.y;
    lastPosition.z = player->location.z;
    lastFrameSpringVelocity.x = gDefaultVec331c458.x;
    lastFrameSpringVelocity.y = gDefaultVec331c458.y;
    lastFrameSpringVelocity.z = gDefaultVec331c458.z;
    unk80 = 1.0f;
    unk84 = 0.0f;
}
