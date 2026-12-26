// Source exposure: mixed (sibling sources, for resemblance only; community headers; CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling sources and FO4 PDB hints; the sources of the included shared headers).
// Code origin: drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x99e640 MapMenu::Function99e640
// Adapted bodies: none
#include "MapMenu_99e640.h"

// Switches between the world map and the local map: shows or hides the local map, asks for the cursor, stops or
// restarts the timer, and tells the movie.
void MapMenu::Function99e640(bool a_showLocalMap)
{
    localMapMenu.Function9933a0(a_showLocalMap);
    {
        AutoMemContext context(kMenuContext);
        menuFlags |= kUsesCursor;
        uiMovie->SetMouseCursorCount(1);
        g_uiMessageQueue21a05c0->AddMessage(g_interfaceStrings21a05c8->cursorMenu, UI_MESSAGE_TYPE::kShow, nullptr);
    }

    menuFlags = a_showLocalMap ? menuFlags | kFreezeFrameBackground : menuFlags & ~kFreezeFrameBackground;

    const bool showWorldMap = !a_showLocalMap;
    controlsReady = showWorldMap;
    if (a_showLocalMap) {
        if (g_timer_3258d50.pauseCount == 0) {
            g_timer_3258d50.Pause();
        }
    } else if (g_timer_3258d50.pauseCount != 0) {
        g_timer_3258d50.Unpause();
    }

    GFxValue& movieObject = unk30540;
    if (movieObject.IsObject()) {
        const GFxValue argument(a_showLocalMap || unk3058D);
        movieObject.Invoke(g_methodName1987380, nullptr, &argument, 1);
    }
    sub_1408E4360(showWorldMap, 3);
}
