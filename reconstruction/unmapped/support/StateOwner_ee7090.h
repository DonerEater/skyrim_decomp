// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StateOwner, EnterStateFour, Calleeeaffb0, state, unk000, unk2DC, target: GUESS(low) STANDIN; the owner class is not identified
#pragma once

#include <cstddef>
#include <cstdint>

void Calleeeaffb0(void* a_target);  // callee at 0xeaffb0

class StateOwner
{
public:
    void EnterStateFour();  // compared: 0xee7090

    std::uint64_t unk000[0x5B];  // 000
    std::uint32_t state;         // 2D8
    std::uint32_t unk2DC[5];     // 2DC
    void*         target;        // 2F0
};
static_assert(offsetof(StateOwner, state) == 0x2D8, "StateOwner state offset");
static_assert(offsetof(StateOwner, target) == 0x2F0, "StateOwner target offset");
