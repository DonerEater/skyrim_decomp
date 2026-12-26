// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96bd90 RaceSexMenu_96bd90::RefreshPlayerProcess
// Adapted bodies: none.
#include "RaceSexMenu_96bd90.h"

// Marks the player's base as changed, updates the player's process and 3D model and runs a visitor over the animation graphs.
void RaceSexMenu_96bd90::RefreshPlayerProcess()
{
    g_player_3230778->GetActorBase_69dcd0()->AddChange(kChangeFlag_96bcf0);
    Player_96bcf0* const player = g_player_3230778;
    player->process->SetLevel_724600(kProcessLevel_96bd90);
    player->process->Update3DModel_6f6720(g_player_3230778);
    player->animationHolder.VisitGraphs();
}
