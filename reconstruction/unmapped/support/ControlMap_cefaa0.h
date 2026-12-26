// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// EventSourcecf2b60, ControlMap_cefaa0: GUESS(low) STANDIN
// newFlags, oldFlags, Functioncf2b60, a_event, a_flags, a_enable, a_storeState, kNotStored, unk000, events, unk060, storedControls, event: GUESS(low)
// UserEventEnabled: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// enabledControls: GUESS(low); named after the members of ControlMap in CharmedBaryon/CommonLibSSE-NG@b93280e (MIT)
// sinks, pendingRegisters, pendingUnregisters, lock, notifying: CRASHLOGGER_PDB(59818@2026.10.24)
// ToggleControls: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "bscore/BSSpinLock.h"
#include "bscore/BSTArray.h"

#include <cstdint>

struct UserEventEnabled
{
    std::uint32_t newFlags;  // 00
    std::uint32_t oldFlags;  // 04
};

class EventSourcecf2b60
{
public:
    void Functioncf2b60(const UserEventEnabled* a_event);

    BSTArray<void*> sinks;               // 00
    BSTArray<void*> pendingRegisters;    // 18
    BSTArray<void*> pendingUnregisters;  // 30
    BSSpinLock lock;                     // 48
    bool notifying;                      // 50
};

class ControlMap_cefaa0
{
public:
    void ToggleControls(std::uint32_t a_flags, bool a_enable, bool a_storeState);

    static const std::uint32_t kNotStored = 0x80000000;

    std::uint64_t unk000;           // 000
    EventSourcecf2b60 events;       // 008
    std::uint8_t unk060[0xC0];      // 060
    std::uint32_t enabledControls;  // 120
    std::uint32_t storedControls;   // 124
};
