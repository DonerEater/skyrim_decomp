// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names through BSSystemUtility_1599550.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x159e470 BSWin32SystemUtility::OnGameOverlayActivated
// CI hash: 0x159e470 ?OnGameOverlayActivated@BSWin32SystemUtility@@QEAAXPEAUGameOverlayActivated_t@@@Z
// Adapted bodies: none
#include "BSWin32SystemUtility_159e470.h"

// Tells the game that the Steam overlay was opened or closed.
void BSWin32SystemUtility::OnGameOverlayActivated(GameOverlayActivated_t* a_event)
{
    std::int32_t state = kOverlayClosed;
    if (a_event->m_bActive) {
        state = kOverlayOpened;
    }
    OverlayCallback callback = reinterpret_cast<OverlayCallback>(unkF0);
    if (callback) {
        callback(state);
    }
}
