// Source exposure: mixed (the pinned image listing; Objb5e940.h, hkbWorld_ad98a0.h, bshavok/hkpEntity_b4af40.h, bshavok/hkpConstrainedSystemFilter_ba56a0.h and Ownerb82550_b82550.h in unmapped/support or on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Calleeb822b0: GUESS(low); the name main declares it under in unmapped/support/Objb5e940.h
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkSmallArray, m_data, m_size: from bshavok/hkpEntity_b4af40.h, labelled there
// hkpConstraintListener, constraintRemovedCallback: from bshavok/hkpConstrainedSystemFilter_ba56a0.h, labelled there
// hkpConstraintInstance, m_listeners: from unmapped/support/Ownerb82550_b82550.h, labelled there
// hkpConstraintInstance_b822b0, a_instance, g_timerNameb822b0_19f5798: GUESS(low) STANDIN; the timer name is in the image, bound by address and not yet defined in this repository
// i, j: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>

#include "Objb5e940.h"
#include "hkbWorld_ad98a0.h"
#include "Ownerb82550_b82550.h"
#include "bshavok/hkpEntity_b4af40.h"
#include "bshavok/hkpConstrainedSystemFilter_ba56a0.h"

// The constraint with its list of listeners, under the name this unit was written with.
typedef hkpConstraintInstance hkpConstraintInstance_b822b0;

// guess: the name the listener calls are timed under.
extern const char g_timerNameb822b0_19f5798[];

// guess: tells the constraint's listeners that it was removed, then drops the empty entries; main declares the same function in Objb5e940.h.
void Calleeb822b0(std::uint64_t a_instance);
