// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x8f46d0 FirstPersonState::Begin
// CI hash: 0x8f46d0 ?Begin@FirstPersonState@@UEAAXXZ
// Adapted bodies: none
#include "FirstPersonState_8f46d0.h"

// Starts the first person view: tells the player, listens to the controls and takes over the direction the player looks in.
void FirstPersonState::Begin()
{
    g_player3230778->CallPlayer748d10(true);
    gPlayerControls31a5698->RegisterHandler(this, 0);
    unk89 = false;
    PlayerStandin* player = g_player3230778;
    unk30 = player->unk54;
    unk34 = player->unk58;
    unk38 = player->unk5C;
    unk3C = gDefaultVec331c458.x;
    unk40 = gDefaultVec331c458.y;
    unk44 = gDefaultVec331c458.z;
    unk80 = 1.0f;
    unk84 = 0.0f;
}
