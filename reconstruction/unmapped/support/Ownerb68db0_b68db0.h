// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpGunProjectile_ba8760.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; unit 0xb68ab0 (unmapped/support/Ownerb68ab0_b68ab0), whose source this copies; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from 0xb68ab0 (unmapped/support/Ownerb68ab0_b68ab0): source copied, names replaced by placeholders (the event type and its member keep their CrashLogger names), the event type, the listener slot and the timer name changed.
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkpEntity, hkSmallArray, contactListeners, m_data, m_size: from bshavok/hkpEntity_b4af40.h, labelled there
// hkpContactListener, contactProcessCallback: from skyrim_shared/refs/hkpGunProjectile_ba8760.h, labelled there
// hkpContactProcessEvent, callbackFiredFrom: CRASHLOGGER_PDB(59818@2026.10.24); the text of main's hkpWorld_b6b0a0.h, declared again because that header and hkbWorld_ad98a0.h both define hkTimerCommand
// Ownerb68db0, Ownerb68db0::Dispatchb68db0, a_entity, a_event, i, j, unk00, g_timerName19f5720: GUESS(low) STANDIN; g_timerName19f5720 is a timer name in the image, bound by address and not yet defined in this repository
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbWorld_ad98a0.h"
#include "bshavok/hkpEntity_b4af40.h"
#include "skyrim_shared/refs/hkpGunProjectile_ba8760.h"

// guess: partial view of the event; the entity that the listeners were called from; unk00 only keeps its offset.
struct hkpContactProcessEvent
{
    std::uint64_t unk00[2];           // 00
    hkpEntity*    callbackFiredFrom;  // 10
};
static_assert(offsetof(hkpContactProcessEvent, callbackFiredFrom) == 0x10, "hkpContactProcessEvent::callbackFiredFrom offset");

// guess: the name the listener calls are timed under.
extern const char g_timerName19f5720[];

// guess: holds the function at 0xb68db0; its own class is not known.
class Ownerb68db0
{
public:
    // guess: records a_entity in the event as the one it was fired from, calls contactProcessCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
    static void Dispatchb68db0(hkpEntity* a_entity, hkpContactProcessEvent* a_event);
};
