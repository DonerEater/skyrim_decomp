// Source exposure: mixed (the pinned image listing; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpGunProjectile_ba8760.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkpEntity, hkSmallArray, contactListeners, m_data, m_size: from bshavok/hkpEntity_b4af40.h, labelled there
// hkpContactListener, collisionAddedCallback, hkpCollisionEvent: from skyrim_shared/refs/hkpGunProjectile_ba8760.h, labelled there; that the argument passed on is one is a guess
// Ownerb68660, Ownerb68660::Functionb68660, a_entity, a_event, i, j, g_timerName19f56e0: GUESS(low) STANDIN; g_timerName19f56e0 is a timer name in the image, bound by address and not yet defined in this repository
#pragma once

#include <cstdint>

#include "hkbWorld_ad98a0.h"
#include "bshavok/hkpEntity_b4af40.h"
#include "skyrim_shared/refs/hkpGunProjectile_ba8760.h"

// guess: the name the listener calls are timed under.
extern const char g_timerName19f56e0[];

// guess: holds the function at 0xb68660; its own class is not known.
class Ownerb68660
{
public:
    // guess: calls collisionAddedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
    static void Functionb68660(hkpEntity* a_entity, hkpCollisionEvent* a_event);
};
