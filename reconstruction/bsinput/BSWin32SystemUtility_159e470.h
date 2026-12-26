// Source exposure: mixed (the pinned image listing; the executable's run-time type information; CrashLogger PDB names through BSSystemUtility_1599550.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSSystemUtility, BSSystemUtility::unkF0: from bssystem/BSSystemUtility_1599550.h, labelled there
// BSWin32SystemUtility: EXE_RTTI
// GameOverlayActivated_t, m_bActive: GUESS(high) STANDIN; public Steamworks names
// OnGameOverlayActivated, OverlayCallback, kOverlayOpened, kOverlayClosed, a_event, a_state: GUESS(low); the callback is a 64-bit word in the included header
#pragma once

#include <cstdint>

#include "../bssystem/BSSystemUtility_1599550.h"

// The part of the Steam event this handler reads.
struct GameOverlayActivated_t
{
    std::uint8_t m_bActive;  // 00
};

class BSWin32SystemUtility : public BSSystemUtility
{
public:
    using OverlayCallback = void (*)(std::int32_t a_state);

    // The states the callback is told about.
    static constexpr std::int32_t kOverlayOpened = 2;
    static constexpr std::int32_t kOverlayClosed = 3;

    void OnGameOverlayActivated(GameOverlayActivated_t* a_event);  // compared: 0x159e470
};
