// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Function584230: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>
#include <vector>

struct String_584230
{
    const char*   data00;
    std::uint16_t len08;
    std::uint16_t maxLen0A;
    std::uint32_t unk0C;

    ~String_584230();
    bool Set(const char* a_str, std::uint32_t a_len);

    String_584230& operator=(const String_584230& a_rhs)
    {
        // literal: OBSERVED; empty string
        Set(a_rhs.data00 ? a_rhs.data00 : "", 0);
        return *this;
    }
};

struct Entry_584230
{
    std::uint8_t unk00[0x259];
    bool         flag259;
    std::uint8_t unk25A[0x4E];

    bool Check();
};

struct EntryArray_584230
{
    Entry_584230* data00;
    std::uint32_t cap08;
    std::uint32_t unk0C;
    std::uint32_t size10;
};

struct List_584230
{
    void*         head00;
    std::uint64_t unk08;
};

struct Owner_584230
{
    std::uint64_t              unk00;
    std::uint64_t              unk08;
    std::vector<String_584230> names10;
    List_584230                list28;
    std::uint32_t              mode38;
};

bool HasName_584230(Owner_584230* a_self, const char* a_name);
void AddEntry_584230(List_584230* a_list, Entry_584230* a_entry);
void ProcessEntry_584230(Owner_584230* a_self, Entry_584230* a_entry);

bool Function584230(Owner_584230* a_self, const char* a_name, const EntryArray_584230* a_entries);  // compared: 0x584230
