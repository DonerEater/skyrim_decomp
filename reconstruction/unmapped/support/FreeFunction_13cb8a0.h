// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13cb8a0, Obj13cb8a0, Holder13cb8a0, Target13cb8a0, GetShared1305a60, CheckTarget1308f30, CheckComposite1382d00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

struct Target13cb8a0;

class Holder13cb8a0
{
public:
    std::shared_ptr<Target13cb8a0> GetShared1305a60() const;  // 0x1305a60
};

bool CheckTarget1308f30(Target13cb8a0* a_target);  // 0x1308f30

class Obj13cb8a0
{
public:
    bool CheckComposite1382d00();  // 0x1382d00
    bool Function13cb8a0();        // compared: 0x13cb8a0

    std::uint8_t unk00[0x148];     // 000
    Holder13cb8a0 unk148;          // 148
    std::uint8_t unk149[0x27];     // 149
    void* unk170;                  // 170
};
static_assert(offsetof(Obj13cb8a0, unk148) == 0x148, "Obj13cb8a0::unk148 offset");
static_assert(offsetof(Obj13cb8a0, unk170) == 0x170, "Obj13cb8a0::unk170 offset");
