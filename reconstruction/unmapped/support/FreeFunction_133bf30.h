// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x133bf30 Function133bf30
// Adapted bodies: none
// Function133bf30, ChildVtable_133bf30, Child_133bf30, Inner_133bf30, Object_133bf30, Helper_585690_f30, Helper_1282420, Helper_eb1100_f30: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct ChildVtable_133bf30
{
    void* slots[4];
    void (*release)(void* child, bool heap_owned);
};

struct Child_133bf30
{
    ChildVtable_133bf30* vtable;
};

struct Inner_133bf30
{
    std::uint64_t unk_00;
    std::uint8_t inline_08[0x38];
    Child_133bf30* child_40;
    std::uint8_t sub_48[0x680];
    std::uint8_t tail_6c8;
};

struct Object_133bf30
{
    std::uint8_t unk_00[0x10];
    Inner_133bf30 inner;
};

extern void Helper_585690_f30(void* p);
extern void Helper_1282420(void* p);
extern void Helper_eb1100_f30(void* p);

void Function133bf30(Object_133bf30* self);
