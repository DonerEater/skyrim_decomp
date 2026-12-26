// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatTarget, Flags, IsLost, kTargetKnown, kTargetLost, flags: GUESS(low); as in CombatGroup_821330.h
// SetLost, a_lost, g_time324430c, lostTime, unk00, unk98: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern float g_time324430c;  // data at 0x324430c, the time of the game's artificial intelligence

// What a combat group knows about one actor it fights.
struct CombatTarget
{
    enum Flags : std::uint16_t
    {
        kTargetKnown = 1 << 0,
        kTargetLost = 1 << 1
    };

    // Tells whether the group lost the target.
    bool IsLost() const { return (flags & kTargetLost) != 0; }

    // Notes that the group lost the target or has it again.
    void SetLost(bool a_lost);  // compared: 0x8179c0

    std::uint8_t  unk00[0x94];  // 00
    float         lostTime;     // 94
    std::uint8_t  unk98[0xE];   // 98
    std::uint16_t flags;        // A6
};
static_assert(offsetof(CombatTarget, lostTime) == 0x94, "CombatTarget::lostTime offset");
static_assert(offsetof(CombatTarget, flags) == 0xA6, "CombatTarget::flags offset");
