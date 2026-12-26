// Source exposure: mixed (community declarations; the pinned image listing; the New Vegas sibling, named by the origin check only; the Fallout 3 sibling, named by the origin check only; the public Fallout 4 sibling, named by the origin check only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: written from the pinned image listing; explicit instantiation of the compiler's standard header template, as in the merged std/StdElement1289ce0.cpp.
// BSStringT, _data, _size, _capacity, c_str, set_cstr, a_str, a_len: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in StdElement1289ce0.h, with the assignment, which follows include/RE/B/BSString.h:168
// StdElement12f33a0: GUESS(low) STANDIN; the element that StdElement1289ce0.h calls StdElement12f47a0, with an assignment
// Part12f33a0, unk00, unk08, unk10, unk18, first, second, part, a_other: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bsstring.cpp:108 resembles BSStringT::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00680000_o2.cpp:22955 resembles BSStringT::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407e0000_d_o2.cpp:804 resembles BSStringT::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <algorithm>

// An engine string that owns its characters.
class BSStringT
{
public:
    // Stores a copy of the text of a_other.
    BSStringT& operator=(const BSStringT& a_other)
    {
        set_cstr(a_other.c_str(), 0);
        return *this;
    }

    // Presumably stores a copy of a_str; guess: a length of zero means all of it.
    bool set_cstr(const char* a_str, std::uint32_t a_len);  // callee at 0x10d710

    // Returns the text, or an empty one when there is none.
    // literal: OBSERVED; empty string
    const char* c_str() const { return _data ? _data : ""; }

    char*         _data;      // 00
    std::uint16_t _size;      // 08
    std::uint16_t _capacity;  // 0A
};
static_assert(sizeof(BSStringT) == 0x10, "BSStringT size");

// Numbers and two texts, the last member of the element.
struct Part12f33a0
{
    std::uint64_t unk00;   // 00
    std::uint64_t unk08;   // 08
    std::uint32_t unk10;   // 10
    BSStringT     first;   // 18
    BSStringT     second;  // 28
};
static_assert(sizeof(Part12f33a0) == 0x38, "Part12f33a0 size");

struct StdElement12f33a0
{
    std::uint64_t unk00;  // 00
    std::uint8_t  unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    Part12f33a0   part;   // 20
};
static_assert(offsetof(StdElement12f33a0, part) == 0x20, "StdElement12f33a0::part offset");
static_assert(sizeof(StdElement12f33a0) == 0x58, "StdElement12f33a0 size");
