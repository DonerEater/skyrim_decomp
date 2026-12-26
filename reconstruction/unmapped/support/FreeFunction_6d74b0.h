// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Slot6d74b0, Target6d74b0, Owner6d74b0: GUESS(low) STANDIN
// VSlot0, VSlot1, VSlot2, VSlot3, VSlot4, VSlot5, VSlot6, VSlot7, VSlot8, VSlot9, VSlot10, VSlot11, VSlot12, VSlot13, VFunc14, unk08, key, unk00, slots, Function6d74b0, owner, target: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Slot6d74b0
{
    virtual void VSlot0() = 0;
    virtual void VSlot1() = 0;
    virtual void VSlot2() = 0;
    virtual void VSlot3() = 0;
    virtual void VSlot4() = 0;
    virtual void VSlot5() = 0;
    virtual void VSlot6() = 0;
    virtual void VSlot7() = 0;
    virtual void VSlot8() = 0;
    virtual void VSlot9() = 0;
    virtual void VSlot10() = 0;
    virtual void VSlot11() = 0;
    virtual void VSlot12() = 0;
    virtual void VSlot13() = 0;
    virtual std::uint32_t VFunc14() = 0;

    std::uint8_t unk08[0x20];
    void* key;
};
static_assert(offsetof(Slot6d74b0, key) == 0x28, "Slot6d74b0::key offset");

struct Target6d74b0
{
    std::uint8_t unk00[0x40];
    void* key;
};
static_assert(offsetof(Target6d74b0, key) == 0x40, "Target6d74b0::key offset");

struct Owner6d74b0
{
    std::uint8_t unk00[0x1A8];
    Slot6d74b0* slots[4];
};
static_assert(offsetof(Owner6d74b0, slots) == 0x1A8, "Owner6d74b0::slots offset");

std::uint32_t Function6d74b0(Owner6d74b0* owner, const Target6d74b0* target);  // compared: 0x6d74b0
