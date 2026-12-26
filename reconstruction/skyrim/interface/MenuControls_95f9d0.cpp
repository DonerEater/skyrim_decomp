// Source exposure: mixed (community declarations; CrashLogger PDB names; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: drafted from the pinned image listing; the header names the adapted inline bodies it uses
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// 0x95f9d0 MenuControls::Function95f9d0
// Adapted bodies: none in this file; the header names those of its inline helpers
// kPressed, kJustPressed, pauseEvent: GUESS(low)
#include "MenuControls_95f9d0.h"

namespace
{
    constexpr float kPressed = 1.0f;
    constexpr float kJustPressed = 0.0f;
}

// guess: pauses the game as if the pause button had been pressed; an open journal menu is shown again. Does nothing
// while cell tests are under way.
void MenuControls::Function95f9d0()
{
    if (g_tes32303b8 && (g_tes32303b8->runningCellTests || g_tes32303b8->runningCellTests2)) {
        return;
    }
    g_ui219e5c0->Function1169d20();
    g_ui219e5c0->Function116aa10();
    EventSource992740::GetSingleton()->Function9928f0();
    if (!g_ui219e5c0->GameIsPaused() && !g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->faderMenu)) {
        ButtonEvent pauseEvent;
        pauseEvent.Functioncfb060(INPUT_DEVICE::kGamepad, 0, kPressed, kJustPressed);
        pauseEvent.userEvent = g_userEvents32048d0->pause;
        menuOpenHandler->ProcessButton(&pauseEvent);
    } else if (g_ui219e5c0->IsMenuOpen(g_interfaceStrings21a05c8->journalMenu)) {
        if (g_uiMessageQueue21a05c0) {
            g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->journalMenu, UI_MESSAGE_TYPE::kReshow, nullptr);
        }
    } else {
        Function9acff0(true);
    }
}
