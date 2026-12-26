// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the vector is the compiler's standard header template with the allocator of HookAllocator139b460.h; Item1455cd0 and Item14030c0 follow Item1453c30 and Item13f8f40 of open pull request 4096 (commit 7d97c9fb04, same contributor, CC0-1.0); Release126ff30 and Release12a2660 are declared as in the merged Owner1273fb0_1273fb0.h and Owner1456250_1456250.h.
// SPDX-License-Identifier: CC0-1.0
// Item1403800, Item1403f10, Item14030c0, Body1455cd0, Item1455cd0, Item146dfd0: GUESS(low) STANDIN; the size of each item, and the members that its move and its destruction show
// ItemText1403f10, Part1452c40, List1452700: GUESS(low) STANDIN; members whose moves are only called here; the item that holds them destroys them
// Element1452700, unk08, unk10, unk11, unk14, text18, unk50, unk58, last, end, count, inlineItems: GUESS(low) STANDIN; as the move at 0x1452700 treats them
// List126e6c0: GUESS(low) STANDIN; the merged unit of 0x126e6c0 declares that destructor on Obj126e6c0, a class without members, which cannot stand for the memory here
// Release126ff30, Release12a2660, a_flags, Room, a_other: GUESS(low)
// block, length, text, elements, list00, list18, unk30, first, unk48, second, unkB0, unkB8, text30, text70, textC0, unk00, unk108, text08, unk78, part80, part1A0, list2C0, list5E0: GUESS(low)
// std::allocator, std::allocator::construct: the standard library's own names; that 0x13f8f40 is this member is a guess, from the first argument it is given and does not read
// HookedVector139b460: from unmapped/support/HookAllocator139b460.h, labelled there
// noexcept: the exception data of 0x126ff30 and 0x12a2660 marks both as noexcept; that of the ten vector functions never enters the try block around the moves and the making of the new item, so 0x13f8f40, 0x1452b10 and the moves below cannot throw
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <type_traits>

#include "HookAllocator139b460.h"

// Text with room for Room characters in place; longer text is kept in a block from the hooks. It has the layout of ItemText139b460, but no
// destructor of its own: the items below are destroyed by one call each, which also frees the blocks of their texts.
template <std::size_t Room>
struct ItemText1403f10
{
    ItemText1403f10(ItemText1403f10&& a_other) noexcept;  // declared only

    void*       block[3];    // 00
    std::size_t length;      // 18
    char        text[Room];  // 20
};

// A vector whose destructor is only called here. The type of its elements is not established, so they are written as bytes.
struct List126e6c0
{
    List126e6c0() = default;
    List126e6c0(List126e6c0&& a_other) = default;
    ~List126e6c0();  // callee at 0x126e6c0, declared only

    HookedVector139b460<std::uint8_t> elements;  // 00
};
static_assert(sizeof(List126e6c0) == 0x18, "List126e6c0 size");

// An item with two such vectors.
struct Item1403800
{
    List126e6c0   list00;     // 00
    List126e6c0   list18;     // 18
    std::uint64_t unk30 = 0;  // 30
};
static_assert(offsetof(Item1403800, list18) == 0x18, "Item1403800::list18 offset");
static_assert(offsetof(Item1403800, unk30) == 0x30, "Item1403800::unk30 offset");
static_assert(sizeof(Item1403800) == 0x38, "Item1403800 size");

// An item with two texts.
struct Item1403f10
{
    Item1403f10(Item1403f10&& a_other) = default;

    // Destroys the item in place: the function it calls frees the item's own memory only when its flag is set.
    ~Item1403f10() { Release126ff30(0); }

    void Release126ff30(std::int32_t a_flags) noexcept;  // callee at 0x126ff30, declared only

    ItemText1403f10<0x28> first;   // 00, moved by 0x130c6e0
    std::uint64_t         unk48;   // 48
    ItemText1403f10<0x40> second;  // 50, moved by 0x137c470
    std::uint64_t         unkB0;   // B0
    std::uint8_t          unkB8;   // B8
};
static_assert(offsetof(Item1403f10, unk48) == 0x48, "Item1403f10::unk48 offset");
static_assert(offsetof(Item1403f10, second) == 0x50, "Item1403f10::second offset");
static_assert(offsetof(Item1403f10, unkB0) == 0xB0, "Item1403f10::unkB0 offset");
static_assert(offsetof(Item1403f10, unkB8) == 0xB8, "Item1403f10::unkB8 offset");
static_assert(sizeof(Item1403f10) == 0xC0, "Item1403f10 size");

// An item with two vectors and three texts. The types of the vectors' elements are not established, so they are written as bytes.
struct Item14030c0
{
    Item14030c0(Item14030c0&& a_other) = default;
    ~Item14030c0();  // callee at 0x126e8c0, declared only

    HookedVector139b460<std::uint8_t> list00;  // 00
    HookedVector139b460<std::uint8_t> list18;  // 18
    ItemText1403f10<0x20>             text30;  // 30, moved by 0x13f97b0
    ItemText1403f10<0x28>             text70;  // 70, moved by 0x13f9860
    std::uint64_t                     unkB8;   // B8
    ItemText1403f10<0x28>             textC0;  // C0, moved by 0x130c6e0
};
static_assert(offsetof(Item14030c0, list18) == 0x18, "Item14030c0::list18 offset");
static_assert(offsetof(Item14030c0, text30) == 0x30, "Item14030c0::text30 offset");
static_assert(offsetof(Item14030c0, text70) == 0x70, "Item14030c0::text70 offset");
static_assert(offsetof(Item14030c0, unkB8) == 0xB8, "Item14030c0::unkB8 offset");
static_assert(offsetof(Item14030c0, textC0) == 0xC0, "Item14030c0::textC0 offset");
static_assert(sizeof(Item14030c0) == 0x108, "Item14030c0 size");

// The library step that makes an empty item in the memory given: callee at 0x13f8f40, declared only.
template <>
template <>
void std::allocator<Item14030c0>::construct<Item14030c0>(Item14030c0*) noexcept;

// A text with numbers around it. It is moved by 0x1452c40.
struct Part1452c40
{
    std::uint64_t         unk00[4];   // 000
    ItemText1403f10<0xC8> text;       // 020, moved by 0x144ad50; guess: its room fills the space up to the next member
    std::uint64_t         unk108[3];  // 108
};
static_assert(offsetof(Part1452c40, text) == 0x20, "Part1452c40::text offset");
static_assert(offsetof(Part1452c40, unk108) == 0x108, "Part1452c40::unk108 offset");
static_assert(sizeof(Part1452c40) == 0x120, "Part1452c40 size");

// One element of the next list: numbers, a short text and a value that can be missing.
struct Element1452700
{
    std::uint64_t         unk00;   // 00
    std::uint64_t         unk08;   // 08
    std::uint8_t          unk10;   // 10
    std::uint8_t          unk11;   // 11
    std::uint32_t         unk14;   // 14
    ItemText1403f10<0x10> text18;  // 18, moved by 0x144aca0
    std::uint64_t         unk48;   // 48
    std::uint64_t         unk50;   // 50, guess: only valid when the next byte is set
    bool                  unk58;   // 58
};
static_assert(offsetof(Element1452700, text18) == 0x18, "Element1452700::text18 offset");
static_assert(offsetof(Element1452700, unk58) == 0x58, "Element1452700::unk58 offset");
static_assert(sizeof(Element1452700) == 0x60, "the step of the list's move from element to element");

// A list with room for eight elements in place; more are kept in a block.
struct List1452700
{
    List1452700(List1452700&& a_other) noexcept;  // callee at 0x1452700, declared only

    Element1452700* first;    // 000
    Element1452700* last;     // 008
    Element1452700* end;      // 010
    std::size_t     count;    // 018
    std::aligned_storage_t<sizeof(Element1452700), alignof(Element1452700)> inlineItems[8];  // 020
};
static_assert(offsetof(List1452700, inlineItems) == 0x20, "List1452700::inlineItems offset");
static_assert(sizeof(List1452700) == 0x320, "List1452700 size");

// The members of the item below: a text, two parts and two lists.
struct Body1455cd0
{
    Body1455cd0() noexcept;  // callee at 0x1452b10, declared only
    Body1455cd0(Body1455cd0&& a_other) = default;

    std::uint64_t         unk00;    // 000
    ItemText1403f10<0x50> text08;   // 008, moved by 0x1452650
    std::uint8_t          unk78;    // 078
    Part1452c40           part80;   // 080
    Part1452c40           part1A0;  // 1A0
    List1452700           list2C0;  // 2C0
    List1452700           list5E0;  // 5E0
};
static_assert(offsetof(Body1455cd0, text08) == 0x08, "Body1455cd0::text08 offset");
static_assert(offsetof(Body1455cd0, unk78) == 0x78, "Body1455cd0::unk78 offset");
static_assert(offsetof(Body1455cd0, part80) == 0x80, "Body1455cd0::part80 offset");
static_assert(offsetof(Body1455cd0, part1A0) == 0x1A0, "Body1455cd0::part1A0 offset");
static_assert(offsetof(Body1455cd0, list2C0) == 0x2C0, "Body1455cd0::list2C0 offset");
static_assert(offsetof(Body1455cd0, list5E0) == 0x5E0, "Body1455cd0::list5E0 offset");

// The item itself. guess: a new item is cleared as a whole before the constructor of its members runs, as the language does for a class
// that has no constructor of its own, so the members are kept in a base class here.
struct Item1455cd0 : Body1455cd0
{
    Item1455cd0() = default;
    Item1455cd0(Item1455cd0&& a_other) = default;

    // Destroys the item in place: the function it calls frees the item's own memory only when its flag is set.
    ~Item1455cd0() { Release12a2660(0); }

    void Release12a2660(std::int32_t a_flags) noexcept;  // callee at 0x12a2660, declared only
};
static_assert(sizeof(Item1455cd0) == 0x900, "Item1455cd0 size");

// An item with two texts.
struct Item146dfd0
{
    Item146dfd0(Item146dfd0&& a_other) = default;
    ~Item146dfd0();  // callee at 0x14619c0, declared only

    ItemText1403f10<0x3C> first;   // 00, moved by 0x14603d0
    ItemText1403f10<0x3C> second;  // 60, moved by 0x14603d0
};
static_assert(offsetof(Item146dfd0, second) == 0x60, "Item146dfd0::second offset");
static_assert(sizeof(Item146dfd0) == 0xC0, "Item146dfd0 size");
