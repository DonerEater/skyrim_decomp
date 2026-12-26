// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; hkbWorld_ad98a0.h, hkpEntity_b4af40.h and hkpGunProjectile_ba8760.h on main, which draw on CrashLogger names, the image's type information, the sibling decompilation and community declarations; names from the included headers are labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// hkTimerCommandAdd, g_timerEnd: from unmapped/support/hkbWorld_ad98a0.h, labelled there
// hkpEntity, hkSmallArray, contactListeners, m_data, m_size: from bshavok/hkpEntity_b4af40.h, labelled there
// hkpContactListener, contactPointAddedCallback: from skyrim_shared/refs/hkpGunProjectile_ba8760.h, labelled there
// hkpContactPointAddedEvent, callbackFiredFrom: CRASHLOGGER_PDB(59818@2026.10.24); the text of main's hkpWorld_b6b0a0.h, declared again because that header and hkbWorld_ad98a0.h both define hkTimerCommand
// Ownerb68ab0, Ownerb68ab0::Dispatchb68ab0, a_entity, a_event, i, j, unk00, g_timer19f5700: GUESS(low) STANDIN; g_timer19f5700, named as in hkpWorld_b6b0a0.h, is a timer name in the image, bound by address and not yet defined in this repository
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbWorld_ad98a0.h"
#include "bshavok/hkpEntity_b4af40.h"
#include "skyrim_shared/refs/hkpGunProjectile_ba8760.h"

// guess: partial view of the event; the entity that the listeners were called from; unk00 only keeps its offset.
struct hkpContactPointAddedEvent
{
    std::uint64_t unk00[3];           // 00
    hkpEntity*    callbackFiredFrom;  // 18
};
static_assert(offsetof(hkpContactPointAddedEvent, callbackFiredFrom) == 0x18, "hkpContactPointAddedEvent::callbackFiredFrom offset");

// guess: the name the listener calls are timed under.
extern const char g_timer19f5700[];

// guess: holds the function at 0xb68ab0; its own class is not known.
class Ownerb68ab0
{
public:
    // guess: records a_entity in the event as the one it was fired from, calls contactPointAddedCallback on every listener that is set, from the last to the first and each between two timer commands, then, again from the last to the first, removes each empty entry by moving the later entries down.
    static void Dispatchb68ab0(hkpEntity* a_entity, hkpContactPointAddedEvent* a_event);
};
