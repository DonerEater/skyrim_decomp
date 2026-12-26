// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; hook allocator from the included header.
// SPDX-License-Identifier: CC0-1.0
// Function12f7b20, Base_12f7b20, PartA_12f7b20, Item40_12f7b20, Tail_12f7b20, VBase_12f7b20, PartB_12f7b20, Channel_12f7b20, Middle_12f7b20, Object_12f7b20: GUESS(low) STANDIN
// unk00, unk08, unkB968, partA, partB, items, tail, base, channel1, middle, channel2, itemsVec, a_obj: GUESS(low)
// Allocator3356368, g_allocator3356368, HookAllocator12655f0: declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "std/HookAllocator12655f0.h"

struct Base_12f7b20
{
    ~Base_12f7b20();  // external: 0x1346800

    std::uint64_t unk00;          // 00
    std::uint8_t  unk08[0xB7B8];  // 08
};
static_assert(sizeof(Base_12f7b20) == 0xB7C0, "Base_12f7b20 size");

struct PartA_12f7b20
{
    ~PartA_12f7b20();  // external: 0x13825b0

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0xE0];  // 08
};
static_assert(sizeof(PartA_12f7b20) == 0xE8, "PartA_12f7b20 size");

struct Item40_12f7b20
{
    ~Item40_12f7b20();  // external: 0x12f9f20

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0x38];  // 08
};
static_assert(sizeof(Item40_12f7b20) == 0x40, "Item40_12f7b20 size");

struct Tail_12f7b20
{
    ~Tail_12f7b20();  // external: 0x1385630

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0x28];  // 08
};
static_assert(sizeof(Tail_12f7b20) == 0x30, "Tail_12f7b20 size");

class VBase_12f7b20
{
public:
    virtual ~VBase_12f7b20() {}  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(VBase_12f7b20) == 0x10, "VBase_12f7b20 size");

class PartB_12f7b20 : public VBase_12f7b20
{
public:
    Item40_12f7b20 items[2];  // 10
};
static_assert(offsetof(PartB_12f7b20, items) == 0x10, "PartB_12f7b20::items offset");
static_assert(sizeof(PartB_12f7b20) == 0x90, "PartB_12f7b20 size");

struct Channel_12f7b20
{
    PartA_12f7b20 partA;  // 00
    PartB_12f7b20 partB;  // E8
    Tail_12f7b20  tail;   // 178
};
static_assert(offsetof(Channel_12f7b20, partB) == 0xE8, "Channel_12f7b20::partB offset");
static_assert(offsetof(Channel_12f7b20, tail) == 0x178, "Channel_12f7b20::tail offset");
static_assert(sizeof(Channel_12f7b20) == 0x1A8, "Channel_12f7b20 size");

struct Middle_12f7b20
{
    ~Middle_12f7b20();  // external: 0x12f99b0

    std::uint64_t unk00;          // 00
    std::uint8_t  unk08[0xB18];   // 08
};
static_assert(sizeof(Middle_12f7b20) == 0xB20, "Middle_12f7b20 size");

struct Object_12f7b20
{
    Base_12f7b20                                    base;            // 0000
    Channel_12f7b20                                 channel1;        // B7C0
    std::uint8_t                                    unkB968[0x13A0]; // B968
    Middle_12f7b20                                  middle;          // CD08
    Channel_12f7b20                                 channel2;        // D828
    std::vector<void*, HookAllocator12655f0<void*>> itemsVec;        // D9D0
};
static_assert(offsetof(Object_12f7b20, channel1) == 0xB7C0, "Object_12f7b20::channel1 offset");
static_assert(offsetof(Object_12f7b20, middle) == 0xCD08, "Object_12f7b20::middle offset");
static_assert(offsetof(Object_12f7b20, channel2) == 0xD828, "Object_12f7b20::channel2 offset");
static_assert(offsetof(Object_12f7b20, itemsVec) == 0xD9D0, "Object_12f7b20::itemsVec offset");

void Function12f7b20(Object_12f7b20* a_obj);  // compared: 0x12f7b20
