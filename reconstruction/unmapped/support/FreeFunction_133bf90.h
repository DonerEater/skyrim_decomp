// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x133bf90 Function133bf90
// Adapted bodies: none
// Function133bf90, ChildVtable_133bf90, Child_133bf90, Inner_133bf90, Object_133bf90, Helper_585690_f90, Helper_1336f00, Helper_eb1100_f90: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ChildVtable_133bf90
{
    void* slots[4];
    void (*release)(void* child, bool heap_owned);
};

struct Child_133bf90
{
    ChildVtable_133bf90* vtable;
};

struct Inner_133bf90
{
    std::uint64_t unk_00;
    std::uint8_t inline_08[0x38];
    Child_133bf90* child_40;
    std::uint8_t sub_48[0x638];
    std::uint8_t tail_680;
};

struct Object_133bf90
{
    std::uint8_t unk_00[0x10];
    Inner_133bf90 inner;
};

extern void Helper_585690_f90(void* p);
extern void Helper_1336f00(void* p);
extern void Helper_eb1100_f90(void* p);

void Function133bf90(Object_133bf90* self);
