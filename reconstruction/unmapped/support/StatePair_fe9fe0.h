// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StatePair, Statefe9fe0, StateOwnerfe9fe0, StateSourcefe9fe0, GetState, IsActive, first, kActive, owner, result, second, state, unk000, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Statefe9fe0
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t state;        // 10
};

struct StateOwnerfe9fe0
{
    std::uint8_t  unk00[0x18];  // 00
    Statefe9fe0*  state;        // 18
};

class StateSourcefe9fe0
{
public:
    // Gives zero without an owner or without a state.
    std::uint32_t GetState() const
    {
        if (owner && owner->state) {
            return owner->state->state;
        }
        return 0;
    }

    std::uint8_t      unk000[0x128];  // 000
    StateOwnerfe9fe0* owner;          // 128
};
static_assert(offsetof(StateSourcefe9fe0, owner) == 0x128, "StateSourcefe9fe0::owner offset");

class StatePair
{
public:
    static constexpr std::uint32_t kActive = 1;

    // Tells whether one of the two sources is active.
    bool IsActive() const;  // compared: 0xfe9fe0

    std::uint8_t       unk000[0x118];  // 000
    StateSourcefe9fe0* first;          // 118
    StateSourcefe9fe0* second;         // 120
};
static_assert(offsetof(StatePair, first) == 0x118, "StatePair::first offset");
