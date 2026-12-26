// Source exposure: mixed (the pinned image listing; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpConstrainedSystemFilter_ba56a0.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; unmapped/support/Ownerb82550_b82550.h of the same change; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkSmallArray, m_data, m_size: from bshavok/hkpEntity_b4af40.h, labelled there
// hkpConstraintListener, constraintAddedCallback: from bshavok/hkpConstrainedSystemFilter_ba56a0.h, labelled there
// hkpConstraintInstance, m_listeners: from unmapped/support/Ownerb82550_b82550.h, labelled there
// Ownerb82160, Ownerb82160::Functionb82160, a_instance, i, j, g_timerNameb82160_19f5788: GUESS(low) STANDIN; g_timerNameb82160_19f5788 is a timer name in the image, bound by address and not yet defined in this repository
#pragma once

#include "hkbWorld_ad98a0.h"
#include "Ownerb82550_b82550.h"
#include "bshavok/hkpEntity_b4af40.h"
#include "bshavok/hkpConstrainedSystemFilter_ba56a0.h"

// guess: the name the listener calls are timed under.
extern const char g_timerNameb82160_19f5788[];

// guess: holds the function at 0xb82160; its own class is not known.
class Ownerb82160
{
public:
    // guess: calls constraintAddedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
    static void Functionb82160(hkpConstraintInstance* a_instance);
};
