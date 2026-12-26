// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through NullCheckedLogForwarders.h, GuardedLogEmitters1.h).
// Code origin: written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// TextRecord126d710, a_other: GUESS(low) STANDIN; the record is not identified
// unk00, unk48, unk50, unk58, unkB8, unk4D8, unk560, unk590, unk594, unk598, unk5A0: GUESS(low)
// HookedText: from unmapped/buffers/HookedText_1268750.h, labelled there
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

#include "unmapped/buffers/HookedText_1268750.h"

// A record with five texts, five numbers and a flag.
// The merged Item5A8 (unmapped/support/HookedVector_12735a0.h) and Element1405470 (unmapped/buffers/Element1405470.h) have this size,
// but the first has only a declared destructor and the texts of the second cannot be copied.
struct TextRecord126d710
{
    // Copies every member.
    TextRecord126d710(const TextRecord126d710& a_other);  // compared: 0x126d710

    HookedText<0x28> unk00;  // 00, its append method is the function at 0x1270740
    std::uint64_t unk48;     // 48
    std::uint64_t unk50;     // 50
    HookedText<0x40> unk58;  // 58, its append method is the function at 0x1270a00
    HookedText<0x400> unkB8;  // B8, its append method is the function at 0x1270e50
    HookedText<0x64> unk4D8; // 4D8, its append method is the function at 0x1271380
    HookedText<0xA> unk560;  // 560, its append method is the function at 0x1270130
    std::uint32_t unk590;    // 590
    std::uint32_t unk594;    // 594
    std::uint64_t unk598;    // 598
    bool unk5A0;             // 5A0
};
static_assert(offsetof(TextRecord126d710, unkB8) == 0xB8, "TextRecord126d710::unkB8 offset");
static_assert(offsetof(TextRecord126d710, unk560) == 0x560, "TextRecord126d710::unk560 offset");
static_assert(sizeof(TextRecord126d710) == 0x5A8, "TextRecord126d710 size");
