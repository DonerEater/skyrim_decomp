// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7544b0 PlayerCharacter::Function7544b0
// Adapted bodies: none
#include "PlayerCharacter_7544b0.h"

void PlayerCharacter::Function7544b0(std::uint8_t a_button)
{
    g_flag3244d00 = false;
    if (a_button == 1) {
        g_saveLoadManager3223e60->Function624de0();
    } else if (a_button == 2) {
        Main::singleton->quitGame = true;
    }
}
