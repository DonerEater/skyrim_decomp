// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the form of the constructors and their texts follow the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0); InlineList134d980 and FixedText134d980 are taken from Obj12a1310_12a1310.h and Obj13ceff0_13ceff0.h of the open pull request 4476 at 3a1b1c1850 (same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the three compared constructors, from the merged unit unmapped/support/Obj134ddb0_134ddb0.cpp (0x134ddb0); InlineList134d980::InlineList134d980 and FixedText134d980::FixedText134d980, from pull request 4476 at 3a1b1c1850 (same contributor, CC0-1.0)
// Obj134d980, Obj134d980::Obj134d980, Obj134f4e0, Obj134f4e0::Obj134f4e0, Obj1353c00, Obj1353c00::Obj1353c00: GUESS(low) STANDIN; the classes are not identified
// InlineList134d980, InlineList134d980::InlineList134d980, FixedText134d980, FixedText134d980::FixedText134d980, MaybeText134d980, MaybeText134d980::MaybeText134d980, NumberFlag134d980, MaybeNumber134d980, Part134ddb0, Number134f9d0, Numbers134f9d0, ListItem134d980, Item134fc90: GUESS(low) STANDIN
// T, Room, Capacity, heap, count, inlineItems, unk00, length, text, value, present, isSet, numbers: GUESS(low)
// text000, fixed048, text158, text1B8, text2D8, text3F8, unk518, unk51C, unk51D, unk51E, unk51F, unk520, unk521, unk522, unk523, unk524, unk525, unk526, text528, text570, text5D0, maybe618, maybe668, unk6B8, unk6C0, maybe6C8, maybe6D8, items6E8, items888, part8F0, itemsE98, itemsEB0, unkEC8, unk048, unk050, unk058, items060, fixed0C8, text1D8, text238, text358, text478, text4D8, text5F8, unk658, text660, text6A8, maybe6F0, maybe740, unk790, unk798, maybe7A0, maybe7B0, flags7C0, items7D8, items918, itemsBB8, itemsD58, partDC0, unk1368, unk1370, text1378, items1418, numbers5438, unk5748, items7D0, items910, itemsBB0, itemsD50, partDB8, unk1360, text1370, items1410, numbers5430, items5740, unk59A0, text058, text0B8, text560, text590, unk000: GUESS(low); named by offset
// InlineText134ddb0, FixedText134ddb0, Obj134ddb0: GUESS(low) STANDIN; declared and labelled in the included header
#pragma once

#include <cstddef>
#include <cstdint>
#include <type_traits>
#include <vector>

#include "Obj134ddb0_134ddb0.h"

// Keeps up to Room items in place; more items than that live in the heap part. The merged FixedVectorOf (FixedVectorOf_12a1a60.h) and
// FixedVector1281c90 (FixedVector1281c90.h) have the same layout, but neither has the constructor that these records need.
template <class T, std::size_t Room>
struct InlineList134d980
{
    // Starts without items; the space for the items in place is left alone.
    InlineList134d980() : heap(), count(0) {}

    std::vector<T>                                heap;               // 00
    std::size_t                                   count;              // 18
    std::aligned_storage_t<sizeof(T), alignof(T)> inlineItems[Room];  // 20
};

// Text in a buffer of its own. The merged FixedText134ddb0 has the same layout, but its constructor also clears the first number.
template <std::size_t Room>
struct FixedText134d980
{
    // Starts empty; the first number is left alone.
    FixedText134d980() : length(0) { text[0] = 0; }

    std::uint64_t unk00;       // 00, no value of its own
    std::uint64_t length;      // 08
    char          text[Room];  // 10
};
static_assert(sizeof(FixedText134d980<0x50>) == 0x60, "the distance between two items in the move at 0x13f9db0");

// A text that may be absent; the move of the records takes it over only when the flag is set.
template <std::size_t Capacity>
struct MaybeText134d980
{
    // Starts without a text; the space for it is left alone.
    MaybeText134d980() : present(false) {}

    std::aligned_storage_t<sizeof(InlineText134ddb0<Capacity>), alignof(InlineText134ddb0<Capacity>)> value;  // 00
    bool present;  // behind the text
};
static_assert(offsetof(MaybeText134d980<0x27>, present) == 0x48, "MaybeText134d980::present offset");

// Says whether a number is there.
struct NumberFlag134d980
{
    bool isSet;  // 00
};

// A number that may be absent. guess: that its flag is an object of its own, which is cleared as a whole; the flag of a text is not.
struct MaybeNumber134d980
{
    std::uint64_t     value;      // 00, no value of its own
    NumberFlag134d980 present{};  // 08
};
static_assert(offsetof(MaybeNumber134d980, present) == 0x8, "MaybeNumber134d980::present offset");

// The record that the constructor at 0x134ddb0 sets up. The merged Obj134ddb0 (Obj134ddb0_134ddb0.h) has the same members, but a constructor
// written by hand; the records below clear the whole part before its constructor runs, which value initialisation does only for a class
// without such a constructor.
struct Part134ddb0
{
    InlineText134ddb0<0x20>  text000;     // 000 (size 0x48)
    std::uint64_t            unk048 = 0;  // 048
    std::uint64_t            unk050 = 0;  // 050
    InlineText134ddb0<0x38>  text058;     // 058 (size 0x60)
    InlineText134ddb0<0x3F8> text0B8;     // 0B8 (size 0x420)
    InlineText134ddb0<0x60>  text4D8;     // 4D8 (size 0x88)
    InlineText134ddb0<0x08>  text560;     // 560 (size 0x30)
    FixedText134ddb0<0x07>   text590;     // 590 (size 0x18)
};
static_assert(sizeof(Part134ddb0) == sizeof(Obj134ddb0), "Part134ddb0 size");

// One number, which starts at zero.
struct Number134f9d0
{
    std::uint64_t value = 0;  // 00
};

// The 98 numbers that the constructor at 0x134f9d0 clears. The merged Obj134f9d0 (Obj134f9d0.h) shows that function as a method, so an object
// of that class cannot be a member that clears itself. guess: that they are an array.
struct Numbers134f9d0
{
    Number134f9d0 numbers[98];  // 000
};
static_assert(sizeof(Numbers134f9d0) == 0x310, "Numbers134f9d0 size");

// An item of the last two lists of the first record; only its size is known, from the destructor at 0x134dfd0; Item134dfd0 (Owner134e120_134e120.h) shows what that one frees.
struct ListItem134d980
{
    std::uint64_t unk00[0xE0 / 8];  // 00
};
static_assert(sizeof(ListItem134d980) == 0xE0, "ListItem134d980 size");

// An item of the long list of the other two records; only its size is known, from the move at 0x13fa000.
struct Item134fc90
{
    std::uint64_t unk000[0x800 / 8];  // 000
};
static_assert(sizeof(Item134fc90) == 0x800, "Item134fc90 size");

// A record of texts, lists and numbers. The merged ItemED0 (HookedVector_12735a0.h) is a view of the same record that shows what its
// destructor at 0x134e120 frees. The capacities of the texts are those of the functions that the move at 0x13faa70 calls.
struct Obj134d980
{
    // Starts with every text, list and optional value empty, the flags off, and the numbers at zero except for one that starts as 0x11.
    Obj134d980();  // compared: 0x134d980

    InlineText134ddb0<0x27>                      text000;  // 000 (size 0x48)
    FixedText134d980<0x100>                      fixed048;  // 048 (size 0x110)
    InlineText134ddb0<0x3F>                      text158;  // 158 (size 0x60)
    InlineText134ddb0<0xFF>                      text1B8;  // 1B8 (size 0x120)
    InlineText134ddb0<0xFF>                      text2D8;  // 2D8 (size 0x120)
    InlineText134ddb0<0xFF>                      text3F8;  // 3F8 (size 0x120)
    std::uint32_t                                unk518 = 0x11;  // 518
    bool                                         unk51C = false;  // 51C
    bool                                         unk51D = false;  // 51D
    bool                                         unk51E = false;  // 51E
    bool                                         unk51F = false;  // 51F
    bool                                         unk520 = false;  // 520
    bool                                         unk521 = false;  // 521
    bool                                         unk522 = false;  // 522
    bool                                         unk523 = false;  // 523
    bool                                         unk524 = false;  // 524
    bool                                         unk525 = false;  // 525
    bool                                         unk526 = false;  // 526
    InlineText134ddb0<0x27>                      text528;  // 528 (size 0x48)
    InlineText134ddb0<0x3F>                      text570;  // 570 (size 0x60)
    InlineText134ddb0<0x27>                      text5D0;  // 5D0 (size 0x48)
    MaybeText134d980<0x27>                       maybe618;  // 618 (size 0x50)
    MaybeText134d980<0x27>                       maybe668;  // 668 (size 0x50)
    std::uint64_t                                unk6B8 = 0;  // 6B8
    std::uint64_t                                unk6C0 = 0;  // 6C0
    MaybeNumber134d980                           maybe6C8;  // 6C8 (size 0x10)
    MaybeNumber134d980                           maybe6D8;  // 6D8 (size 0x10)
    InlineList134d980<FixedText134d980<0x50>, 4> items6E8;  // 6E8 (size 0x1A0)
    InlineList134d980<std::uint64_t, 9>          items888;  // 888 (size 0x68)
    Part134ddb0                                  part8F0;  // 8F0 (size 0x5A8)
    std::vector<ListItem134d980>                 itemsE98;  // E98
    std::vector<ListItem134d980>                 itemsEB0;  // EB0
    std::uint64_t                                unkEC8 = 0;  // EC8
};
static_assert(offsetof(Obj134d980, fixed048) == 0x48, "Obj134d980::fixed048 offset");
static_assert(offsetof(Obj134d980, text158) == 0x158, "Obj134d980::text158 offset");
static_assert(offsetof(Obj134d980, text1B8) == 0x1B8, "Obj134d980::text1B8 offset");
static_assert(offsetof(Obj134d980, text2D8) == 0x2D8, "Obj134d980::text2D8 offset");
static_assert(offsetof(Obj134d980, text3F8) == 0x3F8, "Obj134d980::text3F8 offset");
static_assert(offsetof(Obj134d980, unk518) == 0x518, "Obj134d980::unk518 offset");
static_assert(offsetof(Obj134d980, unk51C) == 0x51C, "Obj134d980::unk51C offset");
static_assert(offsetof(Obj134d980, unk51D) == 0x51D, "Obj134d980::unk51D offset");
static_assert(offsetof(Obj134d980, unk51E) == 0x51E, "Obj134d980::unk51E offset");
static_assert(offsetof(Obj134d980, unk51F) == 0x51F, "Obj134d980::unk51F offset");
static_assert(offsetof(Obj134d980, unk520) == 0x520, "Obj134d980::unk520 offset");
static_assert(offsetof(Obj134d980, unk521) == 0x521, "Obj134d980::unk521 offset");
static_assert(offsetof(Obj134d980, unk522) == 0x522, "Obj134d980::unk522 offset");
static_assert(offsetof(Obj134d980, unk523) == 0x523, "Obj134d980::unk523 offset");
static_assert(offsetof(Obj134d980, unk524) == 0x524, "Obj134d980::unk524 offset");
static_assert(offsetof(Obj134d980, unk525) == 0x525, "Obj134d980::unk525 offset");
static_assert(offsetof(Obj134d980, unk526) == 0x526, "Obj134d980::unk526 offset");
static_assert(offsetof(Obj134d980, text528) == 0x528, "Obj134d980::text528 offset");
static_assert(offsetof(Obj134d980, text570) == 0x570, "Obj134d980::text570 offset");
static_assert(offsetof(Obj134d980, text5D0) == 0x5D0, "Obj134d980::text5D0 offset");
static_assert(offsetof(Obj134d980, maybe618) == 0x618, "Obj134d980::maybe618 offset");
static_assert(offsetof(Obj134d980, maybe668) == 0x668, "Obj134d980::maybe668 offset");
static_assert(offsetof(Obj134d980, unk6B8) == 0x6B8, "Obj134d980::unk6B8 offset");
static_assert(offsetof(Obj134d980, unk6C0) == 0x6C0, "Obj134d980::unk6C0 offset");
static_assert(offsetof(Obj134d980, maybe6C8) == 0x6C8, "Obj134d980::maybe6C8 offset");
static_assert(offsetof(Obj134d980, maybe6D8) == 0x6D8, "Obj134d980::maybe6D8 offset");
static_assert(offsetof(Obj134d980, items6E8) == 0x6E8, "Obj134d980::items6E8 offset");
static_assert(offsetof(Obj134d980, items888) == 0x888, "Obj134d980::items888 offset");
static_assert(offsetof(Obj134d980, part8F0) == 0x8F0, "Obj134d980::part8F0 offset");
static_assert(offsetof(Obj134d980, itemsE98) == 0xE98, "Obj134d980::itemsE98 offset");
static_assert(offsetof(Obj134d980, itemsEB0) == 0xEB0, "Obj134d980::itemsEB0 offset");
static_assert(offsetof(Obj134d980, unkEC8) == 0xEC8, "Obj134d980::unkEC8 offset");
static_assert(sizeof(Obj134d980) == 0xED0, "size from the callers, which clear 0xED0 bytes first");

// A larger record of the same kind; the destructor at 0x126eab0 frees the same members, and the move at 0x13fadc0 shows the capacities.
struct Obj134f4e0
{
    // Starts with every text, list and optional value empty, the flags off, and the numbers at zero except for one that starts as 0x11.
    Obj134f4e0();  // compared: 0x134f4e0

    InlineText134ddb0<0x27>                       text000;  // 0000 (size 0x48)
    std::uint64_t                                 unk048 = 0;  // 0048
    std::uint64_t                                 unk050 = 0;  // 0050
    std::uint32_t                                 unk058 = 0x11;  // 0058
    InlineList134d980<std::uint32_t, 18>          items060;  // 0060 (size 0x68)
    FixedText134d980<0x100>                       fixed0C8;  // 00C8 (size 0x110)
    InlineText134ddb0<0x3F>                       text1D8;  // 01D8 (size 0x60)
    InlineText134ddb0<0xFF>                       text238;  // 0238 (size 0x120)
    InlineText134ddb0<0xFF>                       text358;  // 0358 (size 0x120)
    InlineText134ddb0<0x3F>                       text478;  // 0478 (size 0x60)
    InlineText134ddb0<0xFF>                       text4D8;  // 04D8 (size 0x120)
    InlineText134ddb0<0x3F>                       text5F8;  // 05F8 (size 0x60)
    std::uint64_t                                 unk658 = 0;  // 0658
    InlineText134ddb0<0x27>                       text660;  // 0660 (size 0x48)
    InlineText134ddb0<0x27>                       text6A8;  // 06A8 (size 0x48)
    MaybeText134d980<0x27>                        maybe6F0;  // 06F0 (size 0x50)
    MaybeText134d980<0x27>                        maybe740;  // 0740 (size 0x50)
    std::uint64_t                                 unk790 = 0;  // 0790
    std::uint64_t                                 unk798 = 0;  // 0798
    MaybeNumber134d980                            maybe7A0;  // 07A0 (size 0x10)
    MaybeNumber134d980                            maybe7B0;  // 07B0 (size 0x10)
    bool                                          flags7C0[17] = {};  // 07C0
    InlineList134d980<InlineText134ddb0<0x27>, 4> items7D8;  // 07D8 (size 0x140)
    InlineList134d980<InlineText134ddb0<0x7F>, 4> items918;  // 0918 (size 0x2A0)
    InlineList134d980<FixedText134d980<0x50>, 4>  itemsBB8;  // 0BB8 (size 0x1A0)
    InlineList134d980<std::uint64_t, 9>           itemsD58;  // 0D58 (size 0x68)
    Part134ddb0                                   partDC0;  // 0DC0 (size 0x5A8)
    std::uint64_t                                 unk1368 = 0;  // 1368
    std::uint64_t                                 unk1370 = 0;  // 1370
    InlineText134ddb0<0x7F>                       text1378;  // 1378 (size 0xA0)
    InlineList134d980<Item134fc90, 8>             items1418;  // 1418 (size 0x4020)
    Numbers134f9d0                                numbers5438;  // 5438 (size 0x310)
    std::uint64_t                                 unk5748 = 0;  // 5748
};
static_assert(offsetof(Obj134f4e0, unk048) == 0x48, "Obj134f4e0::unk048 offset");
static_assert(offsetof(Obj134f4e0, unk050) == 0x50, "Obj134f4e0::unk050 offset");
static_assert(offsetof(Obj134f4e0, unk058) == 0x58, "Obj134f4e0::unk058 offset");
static_assert(offsetof(Obj134f4e0, items060) == 0x60, "Obj134f4e0::items060 offset");
static_assert(offsetof(Obj134f4e0, fixed0C8) == 0xC8, "Obj134f4e0::fixed0C8 offset");
static_assert(offsetof(Obj134f4e0, text1D8) == 0x1D8, "Obj134f4e0::text1D8 offset");
static_assert(offsetof(Obj134f4e0, text238) == 0x238, "Obj134f4e0::text238 offset");
static_assert(offsetof(Obj134f4e0, text358) == 0x358, "Obj134f4e0::text358 offset");
static_assert(offsetof(Obj134f4e0, text478) == 0x478, "Obj134f4e0::text478 offset");
static_assert(offsetof(Obj134f4e0, text4D8) == 0x4D8, "Obj134f4e0::text4D8 offset");
static_assert(offsetof(Obj134f4e0, text5F8) == 0x5F8, "Obj134f4e0::text5F8 offset");
static_assert(offsetof(Obj134f4e0, unk658) == 0x658, "Obj134f4e0::unk658 offset");
static_assert(offsetof(Obj134f4e0, text660) == 0x660, "Obj134f4e0::text660 offset");
static_assert(offsetof(Obj134f4e0, text6A8) == 0x6A8, "Obj134f4e0::text6A8 offset");
static_assert(offsetof(Obj134f4e0, maybe6F0) == 0x6F0, "Obj134f4e0::maybe6F0 offset");
static_assert(offsetof(Obj134f4e0, maybe740) == 0x740, "Obj134f4e0::maybe740 offset");
static_assert(offsetof(Obj134f4e0, unk790) == 0x790, "Obj134f4e0::unk790 offset");
static_assert(offsetof(Obj134f4e0, unk798) == 0x798, "Obj134f4e0::unk798 offset");
static_assert(offsetof(Obj134f4e0, maybe7A0) == 0x7A0, "Obj134f4e0::maybe7A0 offset");
static_assert(offsetof(Obj134f4e0, maybe7B0) == 0x7B0, "Obj134f4e0::maybe7B0 offset");
static_assert(offsetof(Obj134f4e0, flags7C0) == 0x7C0, "Obj134f4e0::flags7C0 offset");
static_assert(offsetof(Obj134f4e0, items7D8) == 0x7D8, "Obj134f4e0::items7D8 offset");
static_assert(offsetof(Obj134f4e0, items918) == 0x918, "Obj134f4e0::items918 offset");
static_assert(offsetof(Obj134f4e0, itemsBB8) == 0xBB8, "Obj134f4e0::itemsBB8 offset");
static_assert(offsetof(Obj134f4e0, itemsD58) == 0xD58, "Obj134f4e0::itemsD58 offset");
static_assert(offsetof(Obj134f4e0, partDC0) == 0xDC0, "Obj134f4e0::partDC0 offset");
static_assert(offsetof(Obj134f4e0, unk1368) == 0x1368, "Obj134f4e0::unk1368 offset");
static_assert(offsetof(Obj134f4e0, unk1370) == 0x1370, "Obj134f4e0::unk1370 offset");
static_assert(offsetof(Obj134f4e0, text1378) == 0x1378, "Obj134f4e0::text1378 offset");
static_assert(offsetof(Obj134f4e0, items1418) == 0x1418, "Obj134f4e0::items1418 offset");
static_assert(offsetof(Obj134f4e0, numbers5438) == 0x5438, "Obj134f4e0::numbers5438 offset");
static_assert(offsetof(Obj134f4e0, unk5748) == 0x5748, "Obj134f4e0::unk5748 offset");
static_assert(sizeof(Obj134f4e0) == 0x5750, "size from the callers, which clear 0x5750 bytes first");

// Nearly the same record as the one before, with fewer flags and one more list. The merged Item59A8 (HookedVector_12735a0.h) is a view of it
// that shows what its destructor at 0x1354440 frees. The capacities of the texts are those of the functions that the move at 0x13fa590 calls.
struct Obj1353c00
{
    // Starts with every text, list and optional value empty, the flags off, and the numbers at zero except for one that starts as 0x11.
    Obj1353c00();  // compared: 0x1353c00

    InlineText134ddb0<0x27>                       text000;  // 0000 (size 0x48)
    std::uint64_t                                 unk048 = 0;  // 0048
    std::uint64_t                                 unk050 = 0;  // 0050
    std::uint32_t                                 unk058 = 0x11;  // 0058
    InlineList134d980<std::uint32_t, 18>          items060;  // 0060 (size 0x68)
    FixedText134d980<0x100>                       fixed0C8;  // 00C8 (size 0x110)
    InlineText134ddb0<0x3F>                       text1D8;  // 01D8 (size 0x60)
    InlineText134ddb0<0xFF>                       text238;  // 0238 (size 0x120)
    InlineText134ddb0<0xFF>                       text358;  // 0358 (size 0x120)
    InlineText134ddb0<0x3F>                       text478;  // 0478 (size 0x60)
    InlineText134ddb0<0xFF>                       text4D8;  // 04D8 (size 0x120)
    InlineText134ddb0<0x3F>                       text5F8;  // 05F8 (size 0x60)
    std::uint64_t                                 unk658 = 0;  // 0658
    InlineText134ddb0<0x27>                       text660;  // 0660 (size 0x48)
    InlineText134ddb0<0x27>                       text6A8;  // 06A8 (size 0x48)
    MaybeText134d980<0x27>                        maybe6F0;  // 06F0 (size 0x50)
    MaybeText134d980<0x27>                        maybe740;  // 0740 (size 0x50)
    std::uint64_t                                 unk790 = 0;  // 0790
    std::uint64_t                                 unk798 = 0;  // 0798
    MaybeNumber134d980                            maybe7A0;  // 07A0 (size 0x10)
    MaybeNumber134d980                            maybe7B0;  // 07B0 (size 0x10)
    bool                                          flags7C0[12] = {};  // 07C0
    InlineList134d980<InlineText134ddb0<0x27>, 4> items7D0;  // 07D0 (size 0x140)
    InlineList134d980<InlineText134ddb0<0x7F>, 4> items910;  // 0910 (size 0x2A0)
    InlineList134d980<FixedText134d980<0x50>, 4>  itemsBB0;  // 0BB0 (size 0x1A0)
    InlineList134d980<std::uint64_t, 9>           itemsD50;  // 0D50 (size 0x68)
    Part134ddb0                                   partDB8;  // 0DB8 (size 0x5A8)
    std::uint64_t                                 unk1360 = 0;  // 1360
    std::uint64_t                                 unk1368 = 0;  // 1368
    InlineText134ddb0<0x7F>                       text1370;  // 1370 (size 0xA0)
    InlineList134d980<Item134fc90, 8>             items1410;  // 1410 (size 0x4020)
    Numbers134f9d0                                numbers5430;  // 5430 (size 0x310)
    InlineList134d980<InlineText134ddb0<0x3F>, 6> items5740;  // 5740 (size 0x260)
    std::uint64_t                                 unk59A0 = 0;  // 59A0
};
static_assert(offsetof(Obj1353c00, unk048) == 0x48, "Obj1353c00::unk048 offset");
static_assert(offsetof(Obj1353c00, unk050) == 0x50, "Obj1353c00::unk050 offset");
static_assert(offsetof(Obj1353c00, unk058) == 0x58, "Obj1353c00::unk058 offset");
static_assert(offsetof(Obj1353c00, items060) == 0x60, "Obj1353c00::items060 offset");
static_assert(offsetof(Obj1353c00, fixed0C8) == 0xC8, "Obj1353c00::fixed0C8 offset");
static_assert(offsetof(Obj1353c00, text1D8) == 0x1D8, "Obj1353c00::text1D8 offset");
static_assert(offsetof(Obj1353c00, text238) == 0x238, "Obj1353c00::text238 offset");
static_assert(offsetof(Obj1353c00, text358) == 0x358, "Obj1353c00::text358 offset");
static_assert(offsetof(Obj1353c00, text478) == 0x478, "Obj1353c00::text478 offset");
static_assert(offsetof(Obj1353c00, text4D8) == 0x4D8, "Obj1353c00::text4D8 offset");
static_assert(offsetof(Obj1353c00, text5F8) == 0x5F8, "Obj1353c00::text5F8 offset");
static_assert(offsetof(Obj1353c00, unk658) == 0x658, "Obj1353c00::unk658 offset");
static_assert(offsetof(Obj1353c00, text660) == 0x660, "Obj1353c00::text660 offset");
static_assert(offsetof(Obj1353c00, text6A8) == 0x6A8, "Obj1353c00::text6A8 offset");
static_assert(offsetof(Obj1353c00, maybe6F0) == 0x6F0, "Obj1353c00::maybe6F0 offset");
static_assert(offsetof(Obj1353c00, maybe740) == 0x740, "Obj1353c00::maybe740 offset");
static_assert(offsetof(Obj1353c00, unk790) == 0x790, "Obj1353c00::unk790 offset");
static_assert(offsetof(Obj1353c00, unk798) == 0x798, "Obj1353c00::unk798 offset");
static_assert(offsetof(Obj1353c00, maybe7A0) == 0x7A0, "Obj1353c00::maybe7A0 offset");
static_assert(offsetof(Obj1353c00, maybe7B0) == 0x7B0, "Obj1353c00::maybe7B0 offset");
static_assert(offsetof(Obj1353c00, flags7C0) == 0x7C0, "Obj1353c00::flags7C0 offset");
static_assert(offsetof(Obj1353c00, items7D0) == 0x7D0, "Obj1353c00::items7D0 offset");
static_assert(offsetof(Obj1353c00, items910) == 0x910, "Obj1353c00::items910 offset");
static_assert(offsetof(Obj1353c00, itemsBB0) == 0xBB0, "Obj1353c00::itemsBB0 offset");
static_assert(offsetof(Obj1353c00, itemsD50) == 0xD50, "Obj1353c00::itemsD50 offset");
static_assert(offsetof(Obj1353c00, partDB8) == 0xDB8, "Obj1353c00::partDB8 offset");
static_assert(offsetof(Obj1353c00, unk1360) == 0x1360, "Obj1353c00::unk1360 offset");
static_assert(offsetof(Obj1353c00, unk1368) == 0x1368, "Obj1353c00::unk1368 offset");
static_assert(offsetof(Obj1353c00, text1370) == 0x1370, "Obj1353c00::text1370 offset");
static_assert(offsetof(Obj1353c00, items1410) == 0x1410, "Obj1353c00::items1410 offset");
static_assert(offsetof(Obj1353c00, numbers5430) == 0x5430, "Obj1353c00::numbers5430 offset");
static_assert(offsetof(Obj1353c00, items5740) == 0x5740, "Obj1353c00::items5740 offset");
static_assert(offsetof(Obj1353c00, unk59A0) == 0x59A0, "Obj1353c00::unk59A0 offset");
static_assert(sizeof(Obj1353c00) == 0x59A8, "size from the callers, which clear 0x59A8 bytes first");
