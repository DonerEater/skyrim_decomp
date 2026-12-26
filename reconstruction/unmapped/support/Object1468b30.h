// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Object1468b30, Primary1468b30, Secondary1468b30, Function0_1468b30, Function1468b30, unk008, flag009, unk00A: GUESS(low)
#pragma once

#include <atomic>
#include <cstdint>

struct Primary1468b30
{
    virtual void Function0_1468b30();

    std::uint8_t unk008;         // 008
    std::atomic<bool> flag009;   // 009
    std::uint8_t unk00A[0x166];  // 00A
};
static_assert(sizeof(Primary1468b30) == 0x170, "Primary1468b30 size");

struct Secondary1468b30
{
    virtual bool Function1468b30() const = 0;
};

struct Object1468b30 : Primary1468b30, Secondary1468b30
{
    bool Function1468b30() const override;  // compared: 0x1468b30
};
