// Source exposure: mixed (community declarations; sibling source f4_decomp, only named by the origin check; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; explicit instantiations of the compiler's standard header template, as in the merged std/StdVector12896b0; operator new as in the merged unmapped/support/BNETRequester_5f8e60.h.
// BSStringT, BSString, BSStringT::_data, BSStringT::_size, BSStringT::_capacity, BSStringT::c_str, BSStringT::set_cstr, a_str, a_len: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG's template and its BSString alias reduced to what the elements need
// StdElement1289ce0, StdElement1289e40, StdElement12f47a0, StdElement12f4850, StdElement12f4900: GUESS(low) STANDIN; the element types are unknown, the members are those that copying and destroying an element shows
// Part1288d20, Block1288d20, Part12a1270, Block12f4850: GUESS(low) STANDIN; members of the elements
// Item12886c0, Item1288480, Item12888f0: GUESS(low) STANDIN; declared only
// unk000, text008, name018, name038, name058, text078, name088, unk0A8, text0B0, text0C0, text0D0, unk0E0, list0F8, list110, unk128, list130, unk148: GUESS(low); as the copy constructor at 0x1288d20 and the destructor at 0x12893f0 treat them
// unk00, unk08, unk10, unk18, unk1C, unk20, unk21, unk28, unk38, unk68, unk70, part, text, first, second, items, name: GUESS(low)
// a_other, a_size: GUESS(low)
// MemoryManager: from bscore/MemoryManager.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400872f0.cpp:10 resembles operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

#include "../bscore/MemoryManager.h"

// The program's own operator new takes its memory from the game heap.
inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// An engine string that owns its characters.
class BSStringT
{
public:
    // Starts empty and then copies the text of a_other.
    BSStringT(const BSStringT& a_other)
    {
        _data = nullptr;
        _size = 0;
        _capacity = 0;
        set_cstr(a_other.c_str(), 0);
    }

    // Gives the characters back.
    ~BSStringT();  // callee at 0x10d6a0

    // Presumably stores a copy of a_str; guess: a length of zero means all of it.
    bool set_cstr(const char* a_str, std::uint32_t a_len);  // callee at 0x10d710

    // Returns the text, or an empty one when there is none.
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return _data ? _data : "";
    }

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
using BSString = BSStringT;
static_assert(sizeof(BSStringT) == 0x10, "BSStringT size");

// What the three lists of the next class hold; the types are unknown. Declared only.
struct Item12886c0;
struct Item1288480;
struct Item12888f0;

// Three numbers that are copied as one block.
struct Block1288d20
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

// The first part of StdElement1289ce0, copied and destroyed by functions of its own, which show the members.
struct Part1288d20
{
    Part1288d20(const Part1288d20& a_other);  // callee at 0x1288d20
    ~Part1288d20();                           // callee at 0x12893f0

    std::uint64_t            unk000;   // 000
    BSString                 text008;  // 008
    std::string              name018;  // 018
    std::string              name038;  // 038
    std::string              name058;  // 058
    BSString                 text078;  // 078
    std::string              name088;  // 088
    std::uint32_t            unk0A8;   // 0A8
    BSString                 text0B0;  // 0B0
    BSString                 text0C0;  // 0C0
    BSString                 text0D0;  // 0D0
    Block1288d20             unk0E0;   // 0E0
    std::vector<Item12886c0> list0F8;  // 0F8, copied by 0x12886c0
    std::vector<Item1288480> list110;  // 110, copied by 0x1288480
    std::uint8_t             unk128;   // 128
    std::vector<Item12888f0> list130;  // 130, copied by 0x12888f0
    std::uint32_t            unk148;   // 148
};
static_assert(offsetof(Part1288d20, text0B0) == 0x0B0, "Part1288d20::text0B0 offset");
static_assert(offsetof(Part1288d20, list130) == 0x130, "Part1288d20::list130 offset");
static_assert(sizeof(Part1288d20) == 0x150, "Part1288d20 size");

// Numbers and two texts, a member of two of the element types. The image has its copy constructor at 0x12a1270.
struct Part12a1270
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint32_t unk10;   // 10
    BSString      first;   // 18
    BSString      second;  // 28
};
static_assert(offsetof(Part12a1270, first) == 0x18, "Part12a1270::first offset");
static_assert(offsetof(Part12a1270, second) == 0x28, "Part12a1270::second offset");
static_assert(sizeof(Part12a1270) == 0x38, "Part12a1270 size");

// The five element types.
struct StdElement1289ce0
{
    Part1288d20              part;   // 000
    BSString                 text;   // 150
    std::vector<Part1288d20> items;  // 160
};
static_assert(offsetof(StdElement1289ce0, text) == 0x150, "StdElement1289ce0::text offset");
static_assert(offsetof(StdElement1289ce0, items) == 0x160, "StdElement1289ce0::items offset");
static_assert(sizeof(StdElement1289ce0) == 0x178, "StdElement1289ce0 size");

struct StdElement1289e40
{
    std::uint64_t unk00;  // 00
    BSString      text;   // 08
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint8_t  unk20;  // 20
    std::uint8_t  unk21;  // 21
    std::uint64_t unk28;  // 28
};
static_assert(offsetof(StdElement1289e40, text) == 0x08, "StdElement1289e40::text offset");
static_assert(offsetof(StdElement1289e40, unk28) == 0x28, "StdElement1289e40::unk28 offset");
static_assert(sizeof(StdElement1289e40) == 0x30, "StdElement1289e40 size");

struct StdElement12f47a0
{
    // Copies every member.
    StdElement12f47a0(const StdElement12f47a0& a_other) = default;
    // Takes over an element; the image copies both texts here as well.
    StdElement12f47a0(StdElement12f47a0&& a_other);  // callee at 0x12f4160

    std::uint64_t unk00;  // 00
    std::uint8_t  unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Part12a1270   part;   // 20
};
static_assert(offsetof(StdElement12f47a0, unk10) == 0x10, "StdElement12f47a0::unk10 offset");
static_assert(offsetof(StdElement12f47a0, part) == 0x20, "StdElement12f47a0::part offset");
static_assert(sizeof(StdElement12f47a0) == 0x58, "StdElement12f47a0 size");

// The merged StdElement12f45d0.h has the same element with plain numbers for members.
struct StdElement12f4900
{
    std::uint64_t unk00;  // 00
    BSString      text;   // 08
    std::string   name;   // 18
};
static_assert(offsetof(StdElement12f4900, text) == 0x08, "StdElement12f4900::text offset");
static_assert(offsetof(StdElement12f4900, name) == 0x18, "StdElement12f4900::name offset");
static_assert(sizeof(StdElement12f4900) == 0x38, "StdElement12f4900 size");

// Three numbers that are copied as one block.
struct Block12f4850
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct StdElement12f4850
{
    std::uint64_t                  unk00;  // 00
    std::uint32_t                  unk08;  // 08
    std::uint64_t                  unk10;  // 10
    std::uint64_t                  unk18;  // 18
    std::uint8_t                   unk20;  // 20
    BSString                       text;   // 28
    Block12f4850                   unk38;  // 38
    std::vector<StdElement12f4900> items;  // 50; guess: only the size of what it holds is known
    std::uint64_t                  unk68;  // 68
    std::uint64_t                  unk70;  // 70
};
static_assert(offsetof(StdElement12f4850, text) == 0x28, "StdElement12f4850::text offset");
static_assert(offsetof(StdElement12f4850, unk38) == 0x38, "StdElement12f4850::unk38 offset");
static_assert(offsetof(StdElement12f4850, items) == 0x50, "StdElement12f4850::items offset");
static_assert(offsetof(StdElement12f4850, unk68) == 0x68, "StdElement12f4850::unk68 offset");
static_assert(sizeof(StdElement12f4850) == 0x78, "StdElement12f4850 size");
