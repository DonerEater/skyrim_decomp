// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_13052c0.h, reached through Owner1386b48.h, which states its own sources).
// Code origin: from the pinned image listing: bases, offsets and slots. The empty constructor that makes the compiler emit the entries is taken from the merged unit unmapped/support/Owner13b088c_13b088c (0x13b088c).
// SPDX-License-Identifier: CC0-1.0
// Owner1482bb0_1482144, Object1240_1482144, Object1258_1482144, unk1A0, unk1B0, unk1C0, unk1240, unk1250, unk1258, unk1268, unk00, unk88, Slot05, a_unk: GUESS(low) STANDIN; partial view, the size, the base offsets and the destructor slots are observed
// Owner1386b48LockedComposite, Node130a390: GUESS(low) STANDIN; declared in the included header
// bnet::UniquePtr: declared and labelled in the included headers
// unk08, flag11, Slot04: from unmapped/support/Object130a390.h, labelled there (through Owner1386b48.h)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "Owner1386b48.h"

// What the two owning pointers below hold; not established.
class Object1240_1482144;
class Object1258_1482144;

// guess: the part of the object behind unk1240 that slot 05 of its owner writes.
class Object1240_1482144
{
public:
    std::uint64_t unk00[17];  // 00, not touched by slot 05
    std::uint64_t unk88;      // 88, slot 05 gives it the value passed to it while unk08 is zero
};
static_assert(offsetof(Object1240_1482144, unk88) == 0x88, "Object1240_1482144::unk88 offset");

// The class of the merged Owner1482bb0, whose unit is the deleting destructor at 0x1482bb0. That declaration has the
// virtual destructor and filler up to the same size but no base classes, and the function here is the entry of the
// destructor for the base at 0x178, which the compiler only emits when that base is declared.
// The base is the node class: the destructor at 0x1481dc0 stores the node table 0x1ae8920 there and calls 0x130a840.
class Owner1482bb0_1482144 : public Owner1386b48LockedComposite, public Node130a390
{
public:
    Owner1482bb0_1482144();
    ~Owner1482bb0_1482144() override;  // deleting destructor at 0x1482bb0; entry for the base at 0x178, compared: 0x1482144
    // Writes unk88 of the object behind unk1240 while unk08 is zero; the first value given stays in unk08 and the first
    // time it gets there also sets flag11 and calls slot 04.
    void Slot05(std::uint64_t a_unk) override;  // 05, compared: 0x14845e0, in unmapped/support/Owner1482bb0_1482144_14845e0.cpp

    // The members as the destructor at 0x1481dc0 releases them; the filler covers members that are not worked out.
    std::uint8_t unk1A0[0x10];                       // 1A0, released by 0x1479b50
    std::shared_ptr<void> unk1B0;                    // 1B0
    std::uint8_t unk1C0[0x1080];                     // 1C0, has parts at 0x1C0, 0x1D8 and 0x208 that are released
    bnet::UniquePtr<Object1240_1482144> unk1240;     // 1240
    std::uint8_t unk1250[0x8];                       // 1250
    bnet::UniquePtr<Object1258_1482144> unk1258;     // 1258
    std::uint8_t unk1268[0x8];                       // 1268
};
static_assert(offsetof(Owner1482bb0_1482144, unk1A0) == 0x1A0, "Owner1482bb0_1482144::unk1A0 offset");
static_assert(offsetof(Owner1482bb0_1482144, unk1B0) == 0x1B0, "Owner1482bb0_1482144::unk1B0 offset");
static_assert(offsetof(Owner1482bb0_1482144, unk1240) == 0x1240, "Owner1482bb0_1482144::unk1240 offset");
static_assert(offsetof(Owner1482bb0_1482144, unk1258) == 0x1258, "Owner1482bb0_1482144::unk1258 offset");
static_assert(sizeof(Owner1482bb0_1482144) == 0x1270, "Owner1482bb0_1482144 size");
