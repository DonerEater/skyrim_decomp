// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from its twin 0x192360 (unmapped/support/INISettingCollection_192360.cpp); class, offsets and item type from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ProcessLists, aliveActorList: CRASHLOGGER_PDB(59818@2026.10.24); the list sits at 0x170 as in the PDB layout
// RemoveAliveActor, a_handle, unk000: GUESS(low); the merged ProcessLists views end before the list or do not name it
// ListNode78c2b0: from unmapped/support/ListNode78c2b0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../unmapped/support/ListNode78c2b0.h"

class ProcessLists
{
public:
    void RemoveAliveActor(const std::uint32_t& a_handle);  // compared: 0x77e4e0

    std::uint8_t   unk000[0x170];   // 000
    ListNode78c2b0 aliveActorList;  // 170
};
static_assert(offsetof(ProcessLists, aliveActorList) == 0x170, "ProcessLists::aliveActorList offset");
