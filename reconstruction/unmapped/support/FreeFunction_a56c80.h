// Source exposure: mixed (the pinned image listing; the executable's RTTI and community declarations through the included headers; CrashLogger names, 2013 linker map names through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Entrya56c80, Entrya56c80::key, Entrya56c80::value, EntryArraya56c80, a_formID: GUESS(low) STANDIN
// EntryArraya56c80::data, EntryArraya56c80::capacity, EntryArraya56c80::unk0C, EntryArraya56c80::size, EntryArraya56c80::unk14: GUESS(low)
// g_lock325a1e0, g_entries325a1e8: GUESS(low); named as in skyrim/papyrus/FreeFunction_a5d9f0.h, whose own headers do not go together with BSFadeNode_a427a0.h
// GetFadeStatea56c80: GUESS(low); as in skyrim/papyrus/BSFadeNode_a427a0.h
// FadeState: from skyrim/papyrus/BSFadeNode_a427a0.h, labelled there
// BSSpinLock, BSSpinLockGuard: from bscore/ZeroOverheadHeap.h and skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/papyrus/BSFadeNode_a427a0.h"
#include "../../skyrim_shared/extradata/ExtraLargeRefOwnerCells_17fb50.h"

// What a script is doing to one reference.
struct Entrya56c80
{
    std::uint32_t key;    // 00, the form ID of the reference
    FadeState     value;  // 04
};

// A growable array of entries.
struct EntryArraya56c80
{
    Entrya56c80*  data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
    std::uint32_t unk14;     // 14
};
static_assert(offsetof(EntryArraya56c80, size) == 0x10, "EntryArraya56c80::size offset");

extern BSSpinLock       g_lock325a1e0;     // data at 0x325a1e0
extern EntryArraya56c80 g_entries325a1e8;  // data at 0x325a1e8

FadeState GetFadeStatea56c80(std::uint32_t a_formID);  // compared: 0xa56c80
