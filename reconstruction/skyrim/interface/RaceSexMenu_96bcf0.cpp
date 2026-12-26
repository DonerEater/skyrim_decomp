// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96bcf0 RaceSexMenu_96bcf0::RefreshPlayerBody
// Adapted bodies: none.
#include "RaceSexMenu_96bcf0.h"

// Marks the player's base as changed, rebuilds the player's 3D and runs a visitor over the animation graphs.
void RaceSexMenu_96bcf0::RefreshPlayerBody()
{
    g_player_3230778->GetActorBase_69dcd0()->AddChange(kChangeFlag_96bcf0);
    Player_96bcf0* const player = g_player_3230778;
    player->DoReset3D_739a40(true);
    player->animationHolder.VisitGraphs();
}
