// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function615570, OwnedChild_615570, HeapStorage_615570, ArrayCount_615570, DynamicContainer_615570: GUESS(low)
// Member30_615570, MemberA0_615570, MemberC8_615570, Member160_615570: GUESS(low)
// Member188_615570, Member208_615570, Member300_615570, Base_615570, Manager_615570, g_manager_615570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct OwnedChild_615570
{
    ~OwnedChild_615570();

    std::uint64_t data[7];  // 00
};
static_assert(sizeof(OwnedChild_615570) == 0x38, "OwnedChild_615570 size");

struct HeapStorage_615570
{
    ~HeapStorage_615570();
    void Free();

    void* entries;           // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(HeapStorage_615570) == 0x10, "HeapStorage_615570 size");

struct ArrayCount_615570
{
    ~ArrayCount_615570();

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
};
static_assert(sizeof(ArrayCount_615570) == 0x8, "ArrayCount_615570 size");

struct DynamicContainer_615570 : HeapStorage_615570, ArrayCount_615570
{
    ~DynamicContainer_615570()
    {
        if (entries != nullptr)
        {
            Free();
            count = 0;
        }
    }
};
static_assert(sizeof(DynamicContainer_615570) == 0x18, "DynamicContainer_615570 size");

struct Base_615570
{
    ~Base_615570();

    std::uint64_t words[6];  // 00
};
static_assert(sizeof(Base_615570) == 0x30, "Base_615570 size");

struct Member30_615570
{
    ~Member30_615570();

    std::uint64_t words[13];  // 00
};
static_assert(sizeof(Member30_615570) == 0x68, "Member30_615570 size");

struct MemberA0_615570
{
    ~MemberA0_615570();

    std::uint64_t words[5];  // 00
};
static_assert(sizeof(MemberA0_615570) == 0x28, "MemberA0_615570 size");

struct MemberC8_615570
{
    ~MemberC8_615570();

    std::uint64_t words[19];  // 00
};
static_assert(sizeof(MemberC8_615570) == 0x98, "MemberC8_615570 size");

struct Member160_615570
{
    ~Member160_615570();

    std::uint64_t words[5];  // 00
};
static_assert(sizeof(Member160_615570) == 0x28, "Member160_615570 size");

struct Member188_615570
{
    ~Member188_615570();

    std::uint64_t words[16];  // 00
};
static_assert(sizeof(Member188_615570) == 0x80, "Member188_615570 size");

struct Member208_615570
{
    ~Member208_615570();

    std::uint64_t words[18];  // 00
};
static_assert(sizeof(Member208_615570) == 0x90, "Member208_615570 size");

struct Member300_615570
{
    ~Member300_615570();

    std::uint64_t words[3];  // 00
};
static_assert(sizeof(Member300_615570) == 0x18, "Member300_615570 size");

struct Manager_615570 : Base_615570
{
    ~Manager_615570()
    {
        delete child330;
    }

    Member30_615570 member30;         // 030
    std::uint64_t unk98;              // 098
    MemberA0_615570 memberA0;         // 0A0
    MemberC8_615570 memberC8;         // 0C8
    Member160_615570 member160;       // 160
    Member188_615570 member188;       // 188
    Member208_615570 member208;       // 208
    Member30_615570 member298;        // 298
    Member300_615570 member300;       // 300
    DynamicContainer_615570 list318;  // 318
    OwnedChild_615570* child330;      // 330
    std::uint64_t unk338;             // 338
    std::uint64_t unk340;             // 340
};
static_assert(sizeof(Manager_615570) == 0x348, "Manager_615570 size");
static_assert(offsetof(Manager_615570, member30) == 0x30, "Manager_615570::member30 offset");
static_assert(offsetof(Manager_615570, memberA0) == 0xA0, "Manager_615570::memberA0 offset");
static_assert(offsetof(Manager_615570, memberC8) == 0xC8, "Manager_615570::memberC8 offset");
static_assert(offsetof(Manager_615570, member160) == 0x160, "Manager_615570::member160 offset");
static_assert(offsetof(Manager_615570, member188) == 0x188, "Manager_615570::member188 offset");
static_assert(offsetof(Manager_615570, member208) == 0x208, "Manager_615570::member208 offset");
static_assert(offsetof(Manager_615570, member298) == 0x298, "Manager_615570::member298 offset");
static_assert(offsetof(Manager_615570, member300) == 0x300, "Manager_615570::member300 offset");
static_assert(offsetof(Manager_615570, list318) == 0x318, "Manager_615570::list318 offset");
static_assert(offsetof(Manager_615570, child330) == 0x330, "Manager_615570::child330 offset");

extern Manager_615570* g_manager_615570;

void Function615570();  // compared: 0x615570
