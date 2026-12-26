// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing; all names are inferred guesses.
// SPDX-License-Identifier: CC0-1.0
// Item1172c40, Item1172c40::field00, Item1172c40::field04, Item1172c40::field08, Item1172c40::field0C, Item1172c40::field10, Item1172c40::field14, Owner1172c40, Owner1172c40::AddEntry, Owner1172c40::unk00, Owner1172c40::count, Owner1172c40::items, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_arg6: GUESS(low)
// Entry1172b70, Entry1172bf0, unk00, unk04, unk08, unk0C, unk10, unk11, Add1172b70, Add1172bf0, a_unk00, a_unk04, a_unk08, a_unk0C, a_unk11, firstCount, secondCount, firstList, secondList, kFirstCapacity, kSecondCapacity: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Item1172c40
{
    std::uint32_t field00;  // 00
    float         field04;  // 04
    float         field08;  // 08
    float         field0C;  // 0C
    std::uint32_t field10;  // 10
    std::uint32_t field14;  // 14
};
static_assert(sizeof(Item1172c40) == 0x18, "Item1172c40 size");

// One entry of the first list; what its fields mean is not known.
struct Entry1172b70
{
    std::uint32_t unk00;  // 00
    std::uint32_t unk04;  // 04
    std::uint8_t  unk08;  // 08
    std::uint32_t unk0C;  // 0C
    std::uint8_t  unk10;  // 10; not set when the entry is added
    std::uint8_t  unk11;  // 11
};
static_assert(sizeof(Entry1172b70) == 0x14, "Entry1172b70 size");
static_assert(offsetof(Entry1172b70, unk11) == 0x11, "Entry1172b70::unk11 offset");

// One entry of the second list; what its fields mean is not known.
struct Entry1172bf0
{
    std::uint32_t unk00;  // 00; not set when the entry is added
    std::uint32_t unk04;  // 04
    std::uint8_t  unk08;  // 08
};
static_assert(sizeof(Entry1172bf0) == 0x0C, "Entry1172bf0 size");

class Owner1172c40
{
public:
    static constexpr std::uint32_t kFirstCapacity = 32;  // the most entries the first list holds
    static constexpr std::uint32_t kSecondCapacity = 8;  // the most entries the second list holds

    // Appends one item into the fixed 16-slot array and returns a pointer to it, or null if full.
    Item1172c40* AddEntry(
        std::uint32_t a_arg1,
        std::uint32_t a_arg2,
        float         a_arg3,
        float         a_arg4,
        float         a_arg5,
        std::uint32_t a_arg6);  // compared: 0x1172c40

    // Appends an entry made of the arguments to the first list and returns it, or returns null when that list is full.
    Entry1172b70* Add1172b70(
        std::uint32_t a_unk00,
        std::uint32_t a_unk04,
        std::uint8_t  a_unk08,
        std::uint32_t a_unk0C,
        std::uint8_t  a_unk11);  // compared: 0x1172b70, in unmapped/support/Owner1172c40_1172b70.cpp

    // Appends an entry made of the arguments to the second list and returns it, or returns null when that list is full.
    Entry1172bf0* Add1172bf0(std::uint32_t a_unk04, std::uint8_t a_unk08);  // compared: 0x1172bf0, in unmapped/support/Owner1172c40_1172bf0.cpp

    std::uint32_t unk00;         // 00; nothing here touches it
    std::uint32_t firstCount;    // 04
    std::uint32_t secondCount;   // 08
    std::uint32_t count;         // 0C
    Entry1172b70  firstList[kFirstCapacity];    // 10
    Entry1172bf0  secondList[kSecondCapacity];  // 290
    Item1172c40   items[16];     // 2F0
};
static_assert(offsetof(Owner1172c40, count) == 0x0C, "Owner1172c40::count offset");
static_assert(offsetof(Owner1172c40, firstList) == 0x10, "Owner1172c40::firstList offset");
static_assert(offsetof(Owner1172c40, secondList) == 0x290, "Owner1172c40::secondList offset");
static_assert(offsetof(Owner1172c40, items) == 0x2F0, "Owner1172c40::items offset");
