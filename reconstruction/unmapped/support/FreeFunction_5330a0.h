// Source exposure: mixed (the pinned image listing; through BSTArray_ce0a20.h: sibling game-code names and bodies, 2013 map names, image type info, CrashLogger PDB names, community headers).
// Code origin: original reconstruction from the pinned image listing; BSTArray comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function5330a0, BSString_5330a0, Entry_5330a0, Map_5330a0, Owner_5330a0: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

struct BSString_5330a0
{
    // Constructs an empty string.
    BSString_5330a0() : data00(nullptr), len08(0), cap0A(0) {}

    // Copies the text of a_other into this string.
    BSString_5330a0(const BSString_5330a0& a_other) : data00(nullptr), len08(0), cap0A(0)
    {
        Set(a_other.c_str(), 0);
    }

    ~BSString_5330a0();  // 0x10d6a0

    // Returns the stored C-string pointer or an empty string when null.
    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data00 ? data00 : "";
    }

    bool Set(const char* a_str, std::uint32_t a_maxLen);  // 0x10d710

    char*         data00;  // 00
    std::uint16_t len08;   // 08
    std::uint16_t cap0A;   // 0A
};
static_assert(sizeof(BSString_5330a0) == 0x10, "BSString_5330a0 size");

struct Entry_5330a0
{
    // Initializes an entry and assigns its string label.
    Entry_5330a0(std::uint32_t a_tag, void* a_handler, const char* a_name, bool a_flag) :
        tag00(a_tag), handler08(a_handler), flag20(a_flag)
    {
        name10.Set(a_name, 0);
    }

    std::uint32_t   tag00;      // 00
    void*           handler08;  // 08
    BSString_5330a0 name10;     // 10
    bool            flag20;     // 20
};
static_assert(sizeof(Entry_5330a0) == 0x28, "Entry_5330a0 size");
static_assert(offsetof(Entry_5330a0, name10) == 0x10, "Entry_5330a0::name10 offset");
static_assert(offsetof(Entry_5330a0, flag20) == 0x20, "Entry_5330a0::flag20 offset");

struct Map_5330a0
{
    void Insert(const std::uint32_t& a_key, const std::uint32_t& a_value, bool& a_outInserted);  // 0x293160

    // Inserts a_key and a_value into the table, discarding the insertion flag.
    void SetAt(const std::uint32_t& a_key, const std::uint32_t& a_value)
    {
        bool inserted;
        Insert(a_key, a_value, inserted);
    }

    std::uint64_t unk00;  // 00
};

struct Owner_5330a0
{
    BSTArray<Entry_5330a0, BSTArrayHeapAllocator> entries00;  // 00
    std::uint64_t                                 unk18;      // 18
    Map_5330a0                                    map20;      // 20
};
static_assert(offsetof(Owner_5330a0, map20) == 0x20, "Owner_5330a0::map20 offset");

std::uint32_t Function5330a0(Owner_5330a0* a_owner, const char* a_name, const char* a_tag, void* a_handler, bool a_flag);  // compared: 0x5330a0
