// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1421990, Obj1421990, SecondaryBase1421990, PrimaryBase1421990, Child1421990, Arg1421990, g_alloc1421990, ConstructChild1421990, DeleteChild1421990, secondary, Slot00: GUESS(low) STANDIN
// bnet::UniquePtr: declared and labelled in UniquePtr.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "UniquePtr.h"

struct PrimaryBase1421990
{
    virtual ~PrimaryBase1421990() = default;
};

struct Child1421990 : PrimaryBase1421990
{
};

struct Arg1421990
{
    float unk00;  // 00
    float unk04;  // 04
    float unk08;  // 08
    float unk0C;  // 0C
};
static_assert(sizeof(Arg1421990) == 0x10, "Arg1421990 size");

class SecondaryBase1421990
{
public:
    virtual void Slot00(bnet::UniquePtr<PrimaryBase1421990> a_child);  // 00
};

struct Obj1421990
{
    std::uint8_t unk00[0x18];           // 00
    SecondaryBase1421990 secondary;     // 18
    std::uint8_t unk20[0x180];          // 20
    std::uint8_t unk1A0[0x10];          // 1A0
    void* unk1B0;                       // 1B0
};
static_assert(offsetof(Obj1421990, secondary) == 0x18, "Obj1421990::secondary offset");
static_assert(offsetof(Obj1421990, unk1A0) == 0x1A0, "Obj1421990::unk1A0 offset");
static_assert(offsetof(Obj1421990, unk1B0) == 0x1B0, "Obj1421990::unk1B0 offset");

extern void* (*g_alloc1421990)(std::size_t);  // 0x3356368

Child1421990* ConstructChild1421990(void* a_mem, void* a_unk1A0, void* a_unk1B0, Arg1421990 a_arg);  // 0x146f3a0
void DeleteChild1421990(Child1421990* a_child);                                                     // 0x14211d0

void Function1421990(Obj1421990* a_self, const Arg1421990* a_arg);  // compared: 0x1421990
