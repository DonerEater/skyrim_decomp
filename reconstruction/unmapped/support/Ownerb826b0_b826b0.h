// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpConstrainedSystemFilter_ba56a0.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; unit 0xb82550 (unmapped/support/Ownerb82550_b82550), whose source this copies and whose header it includes; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0xb82550 (unmapped/support/Ownerb82550_b82550): source copied, names replaced by placeholders (the event type and its member keep their CrashLogger names), the event type, the listener slot and the timer name changed.
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkSmallArray, m_data, m_size: from bshavok/hkpEntity_b4af40.h, labelled there
// hkpConstraintListener, constraintRepairedCallback: from bshavok/hkpConstrainedSystemFilter_ba56a0.h, labelled there
// hkpConstraintInstance, m_listeners: from unmapped/support/Ownerb82550_b82550.h, labelled there
// hkpConstraintRepairedEvent, m_constraintInstance: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00: GUESS(low) STANDIN; only what the code uses is declared
// Ownerb826b0, Ownerb826b0::Functionb826b0, a_event, instance, i, j, g_timerName19f57c8: GUESS(low) STANDIN; g_timerName19f57c8 is a timer name in the image, bound by address and not yet defined in this repository
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbWorld_ad98a0.h"
#include "Ownerb82550_b82550.h"
#include "bshavok/hkpEntity_b4af40.h"
#include "bshavok/hkpConstrainedSystemFilter_ba56a0.h"

// guess: partial view of the event; the constraint it is about; unk00 only keeps its offset.
struct hkpConstraintRepairedEvent
{
    std::uint8_t unk00[0x8];  // 00
    hkpConstraintInstance* m_constraintInstance;  // 08
};
static_assert(offsetof(hkpConstraintRepairedEvent, m_constraintInstance) == 0x8, "m_constraintInstance offset");

// guess: the name the listener calls are timed under.
extern const char g_timerName19f57c8[];

// guess: holds the function at 0xb826b0; its own class is not known.
class Ownerb826b0
{
public:
    // guess: takes the constraint of the event and calls constraintRepairedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
    static void Functionb826b0(hkpConstraintRepairedEvent* a_event);
};
