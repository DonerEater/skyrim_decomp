// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; hook allocator from the included header.
// SPDX-License-Identifier: CC0-1.0
// Function12f7ea0, Base_12f7ea0, PartA_12f7ea0, Item40_12f7ea0, Tail_12f7ea0, VBase_12f7ea0: GUESS(low) STANDIN
// PartB_12f7ea0, Channel_12f7ea0, Middle_12f7ea0, Object_12f7ea0: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/HookAllocator12655f0.h"

struct Base_12f7ea0
{
    ~Base_12f7ea0();  // external: 0x1346800

    std::uint64_t unk00;          // 00
    std::uint8_t  unk08[0xB7B8];  // 08
};
static_assert(sizeof(Base_12f7ea0) == 0xB7C0, "Base_12f7ea0 size");

struct PartA_12f7ea0
{
    ~PartA_12f7ea0();  // external: 0x13825b0

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0xE0];  // 08
};
static_assert(sizeof(PartA_12f7ea0) == 0xE8, "PartA_12f7ea0 size");

struct Item40_12f7ea0
{
    ~Item40_12f7ea0();  // external: 0x12f9f20

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0x38];  // 08
};
static_assert(sizeof(Item40_12f7ea0) == 0x40, "Item40_12f7ea0 size");

struct Tail_12f7ea0
{
    ~Tail_12f7ea0();  // external: 0x1385630

    std::uint64_t unk00;        // 00
    std::uint8_t  unk08[0x28];  // 08
};
static_assert(sizeof(Tail_12f7ea0) == 0x30, "Tail_12f7ea0 size");

class VBase_12f7ea0
{
public:
    virtual ~VBase_12f7ea0() {}  // 00

    std::uint64_t unk08;  // 08
};
static_assert(sizeof(VBase_12f7ea0) == 0x10, "VBase_12f7ea0 size");

class PartB_12f7ea0 : public VBase_12f7ea0
{
public:
    Item40_12f7ea0 items[2];  // 10
};
static_assert(offsetof(PartB_12f7ea0, items) == 0x10, "PartB_12f7ea0::items offset");
static_assert(sizeof(PartB_12f7ea0) == 0x90, "PartB_12f7ea0 size");

struct Channel_12f7ea0
{
    PartA_12f7ea0 partA;  // 00
    PartB_12f7ea0 partB;  // E8
    Tail_12f7ea0  tail;   // 178
};
static_assert(offsetof(Channel_12f7ea0, partB) == 0xE8, "Channel_12f7ea0::partB offset");
static_assert(offsetof(Channel_12f7ea0, tail) == 0x178, "Channel_12f7ea0::tail offset");
static_assert(sizeof(Channel_12f7ea0) == 0x1A8, "Channel_12f7ea0 size");

struct Middle_12f7ea0
{
    ~Middle_12f7ea0();  // external: 0x12f99b0

    std::uint64_t unk00;         // 00
    std::uint8_t  unk08[0xB18];  // 08
};
static_assert(sizeof(Middle_12f7ea0) == 0xB20, "Middle_12f7ea0 size");

struct Object_12f7ea0
{
    Base_12f7ea0                                    base;             // 0000
    Channel_12f7ea0                                 channel1;         // B7C0
    std::uint8_t                                    unkB968[0x13A0];  // B968
    Middle_12f7ea0                                  middle;           // CD08
    Channel_12f7ea0                                 channel2;         // D828
    std::vector<void*, HookAllocator12655f0<void*>> itemsVec;         // D9D0
};
static_assert(offsetof(Object_12f7ea0, channel1) == 0xB7C0, "Object_12f7ea0::channel1 offset");
static_assert(offsetof(Object_12f7ea0, middle) == 0xCD08, "Object_12f7ea0::middle offset");
static_assert(offsetof(Object_12f7ea0, channel2) == 0xD828, "Object_12f7ea0::channel2 offset");
static_assert(offsetof(Object_12f7ea0, itemsVec) == 0xD9D0, "Object_12f7ea0::itemsVec offset");

void Function12f7ea0(Object_12f7ea0* a_obj);  // compared: 0x12f7ea0
