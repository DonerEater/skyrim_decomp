// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Checker13967a0, Target13967a0, Struct13967a0, Function1418960, Function13967a0, unk00, flag18, unk19, sp20, unk30, unk38, flag49, a_this: GUESS(low) STANDIN
#pragma once

#include <atomic>
#include <cstdint>
#include <memory>

// Subobject queried at 0x1418960.
class Checker13967a0
{
public:
    bool Function1418960();  // callee at 0x1418960
};

// Target held via shared_ptr by Struct13967a0.
struct Target13967a0
{
    std::uint8_t      unk00[0x30];  // 00
    Checker13967a0*   unk30;        // 30
    std::uint8_t      unk38[0x11];  // 38
    std::atomic<bool> flag49;       // 49
};

// Evaluates whether the atomically loaded target is missing, inactive, or flagged.
struct Struct13967a0
{
    std::uint8_t                    unk00[0x18];  // 00
    std::atomic<bool>               flag18;       // 18
    std::uint8_t                    unk19[0x7];   // 19
    std::shared_ptr<Target13967a0>  sp20;         // 20
};

// Atomically loads the shared target and returns true when flag18 is set, the target or checker is null, the check passes, or flag49 is set.
bool Function13967a0(Struct13967a0* a_this);  // compared: 0x13967a0
