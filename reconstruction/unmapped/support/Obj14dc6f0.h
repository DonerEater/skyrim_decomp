// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedString14dc6f0, FixedString14dc6f0::~FixedString14dc6f0, Member20_14dc6f0, Member20_14dc6f0::~Member20_14dc6f0: GUESS(low) STANDIN
// Member48_14dc6f0, Member48_14dc6f0::~Member48_14dc6f0, ScrapAlloc14dc6f0, ArrayBase14dc6f0, ScrapArray14dc6f0, Obj14dc6f0: GUESS(low) STANDIN
// Free, allocator, data, capacity, size, unk00, unk04, unk08, unk10, unk18, unk20, unk40, unk48, unk58, unk60: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedString14dc6f0
{
    ~FixedString14dc6f0();  // callee at 0xeb1100

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(FixedString14dc6f0) == 0x8, "FixedString14dc6f0 size");

struct Member20_14dc6f0
{
    ~Member20_14dc6f0();  // callee at 0x14dd0d0

    std::uint8_t unk00[0x20];  // 00
};
static_assert(sizeof(Member20_14dc6f0) == 0x20, "Member20_14dc6f0 size");

struct Member48_14dc6f0
{
    ~Member48_14dc6f0();  // callee at 0x14a3150

    std::uint8_t unk00[0x10];  // 00
};
static_assert(sizeof(Member48_14dc6f0) == 0x10, "Member48_14dc6f0 size");

struct ScrapAlloc14dc6f0
{
    void Free();  // callee at 0xce11f0

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint64_t capacity;   // 10
};
static_assert(sizeof(ScrapAlloc14dc6f0) == 0x18, "ScrapAlloc14dc6f0 size");

struct ArrayBase14dc6f0
{
    ~ArrayBase14dc6f0();  // callee at 0xce0ca0

    std::uint32_t size;   // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayBase14dc6f0) == 0x8, "ArrayBase14dc6f0 size");

struct ScrapArray14dc6f0 : ScrapAlloc14dc6f0, ArrayBase14dc6f0
{
    ~ScrapArray14dc6f0()
    {
        if (data) {
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(ScrapArray14dc6f0) == 0x20, "ScrapArray14dc6f0 size");

class Obj14dc6f0
{
public:
    ~Obj14dc6f0();  // compared: 0x14dc6f0

    FixedString14dc6f0 unk00;  // 00
    FixedString14dc6f0 unk08;  // 08
    FixedString14dc6f0 unk10;  // 10
    std::uint64_t      unk18;  // 18
    Member20_14dc6f0   unk20;  // 20
    FixedString14dc6f0 unk40;  // 40
    Member48_14dc6f0   unk48;  // 48
    FixedString14dc6f0 unk58;  // 58
    ScrapArray14dc6f0  unk60;  // 60
};
static_assert(offsetof(Obj14dc6f0, unk60) == 0x60, "Obj14dc6f0::unk60 offset");
static_assert(sizeof(Obj14dc6f0) == 0x80, "Obj14dc6f0 size");
