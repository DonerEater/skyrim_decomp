// Source exposure: mixed (the pinned image listing; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpGunProjectile_ba8760.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; unit 0xb68660 (unmapped/support/Ownerb68660_b68660), whose source this copies; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0xb68660 (unmapped/support/Ownerb68660_b68660): source copied, names replaced by placeholders, the listener slot and the timer name changed.
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkpEntity, hkSmallArray, contactListeners, m_data, m_size: from bshavok/hkpEntity_b4af40.h, labelled there
// hkpContactListener, collisionRemovedCallback, hkpCollisionEvent: from skyrim_shared/refs/hkpGunProjectile_ba8760.h, labelled there; that the argument passed on is one is a guess
// Ownerb687d0, Ownerb687d0::Functionb687d0, a_entity, a_event, i, j, g_timerName19f56f0: GUESS(low) STANDIN; g_timerName19f56f0 is a timer name in the image, bound by address and not yet defined in this repository
#pragma once

#include <cstdint>

#include "hkbWorld_ad98a0.h"
#include "bshavok/hkpEntity_b4af40.h"
#include "skyrim_shared/refs/hkpGunProjectile_ba8760.h"

// guess: the name the listener calls are timed under.
extern const char g_timerName19f56f0[];

// guess: holds the function at 0xb687d0; its own class is not known.
class Ownerb687d0
{
public:
    // guess: calls collisionRemovedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
    static void Functionb687d0(hkpEntity* a_entity, hkpCollisionEvent* a_event);
};
