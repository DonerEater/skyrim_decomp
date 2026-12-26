// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x959160 MainMenu_959160::BeginNewGame
// Adapted bodies: none.
#include "MainMenu_959160.h"

// guess: starts a new game; reads a form ID from a text, starts that form when it is a quest,
// copies a flag from the data handler to the player and enables the device when the system is ready.
void MainMenu_959160::BeginNewGame()
{
    Prepare_63bf40();
    g_unk_3230521 = true;
    Prepare_65c000();
    std::uint32_t formID = 0;
    ScanText_2d6b20(g_formIDText_20bb2a0, g_formIDFormat_197bae8, &formID);
    Form_959160* form = LookupByID_1e5860(formID);
    if (form && form->formType == kQuestFormType) {
        bool started = false;
        if (static_cast<Quest_959160*>(form)->EnsureStarted_3d0cb0(started, true)) {
            if (PlayerCharacter* player = g_player3230778) {
                player->flag = g_dataHandler219ded8->GetFlag_1bfa00(false);
            }
            g_saveLoadManager_3223e60->Notify_624840();
        }
    }
    g_unk_3258202 = true;
    if (GetSystem_1598ef0()->IsReady_15993d0()) {
        GetDevice_cfac80()->Enable(1);
        GetDevice_cfac80()->SetSetting(1, g_unk_20b0208);
    }
    Finish_935710();
    g_unk_3210eb0->Run_608070();
}
