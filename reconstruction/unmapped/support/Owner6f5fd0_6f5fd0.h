// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_c_o2.cpp:129
// Adapted bodies: GetLipQueued, from src/f4staging/f4blk_140e30000_c_o2.cpp (0x140e3c160) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// lipAnim, control, State: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// Owner6f5fd0, Owner6f5fd0::Function6f5fd0, unk00, kStateMask, kStateWaiting, kStateLoading, kStateFailed, kStateNone: GUESS(low)
// high, state: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// HighData_6f5fd0, AnimEntry_6f5fd0, GetWaiting, GetFailed: GUESS(low); partial views, only what the code uses is declared
#pragma once

#include <cstddef>
#include <cstdint>

struct AnimEntry_6f5fd0
{
    static constexpr std::uint32_t kStateMask = 0x70000000;

    // Returns the state bits of the control word.
    std::uint32_t State() const { return control & kStateMask; }

    std::uint8_t  unk00[0x0C];  // 00
    volatile long control;      // 0C; volatile: guess: other threads change it
};
static_assert(offsetof(AnimEntry_6f5fd0, control) == 0x0C, "control offset");

struct HighData_6f5fd0
{
    std::uint8_t      unk00[0x3B8];  // 000
    AnimEntry_6f5fd0* lipAnim;       // 3B8
};
static_assert(offsetof(HighData_6f5fd0, lipAnim) == 0x3B8, "lipAnim offset");

class Owner6f5fd0
{
public:
    static constexpr std::uint32_t kStateWaiting = 0x10000000;
    static constexpr std::uint32_t kStateLoading = 0x20000000;
    static constexpr std::uint32_t kStateFailed = 0x50000000;
    static constexpr std::uint32_t kStateNone = 0;

    // Returns true when the entry exists and is in the waiting or the loading state.
    bool GetWaiting() const
    {
        if (!high || !high->lipAnim) {
            return false;
        }
        const std::uint32_t state = high->lipAnim->State();
        return state == kStateWaiting || state == kStateLoading;
    }

    // Returns true when the entry exists and is in the failed state or in no state.
    bool GetFailed() const
    {
        if (!high || !high->lipAnim) {
            return false;
        }
        const std::uint32_t state = high->lipAnim->State();
        return state == kStateFailed || state == kStateNone;
    }

    // True when the entry exists and is in the waiting or the loading state and not in the failed state or in no state.
    bool Function6f5fd0() const;  // compared: 0x6f5fd0

    std::uint8_t     unk00[0x10];  // 00
    HighData_6f5fd0* high;         // 10
};
static_assert(offsetof(Owner6f5fd0, high) == 0x10, "high offset");
