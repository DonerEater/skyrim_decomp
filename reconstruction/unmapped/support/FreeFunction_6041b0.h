// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Result_6041b0, String_6041b0, Entry_6041b0, g_table_6041b0, Function6041b0: GUESS(low) STANDIN
// _splitpath_s, _strnicmp: CRT declarations
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" __declspec(dllimport) int __cdecl _splitpath_s(const char* a_path, char* a_drive,
    std::size_t a_driveCount, char* a_dir, std::size_t a_dirCount, char* a_fname,
    std::size_t a_fnameCount, char* a_ext, std::size_t a_extCount);

extern "C" __declspec(dllimport) int __cdecl _strnicmp(const char* a_lhs, const char* a_rhs,
    std::size_t a_count);

struct Result_6041b0
{
    Result_6041b0();  // external callee: 0x125ac80

    std::uint64_t field00;
    std::uint64_t field08;
};

struct String_6041b0
{
    const char*   data00;
    std::uint16_t length08;
    std::uint16_t capacity0A;

    inline int GetLength() const
    {
        if (length08 == 0xFFFF) {
            return static_cast<int>(std::strlen(data00));
        }
        return length08;
    }

    inline const char* CStr() const
    {
        // literal: OBSERVED; empty string
        return data00 ? data00 : "";
    }
};

struct Entry_6041b0
{
    Result_6041b0 GetResult() const;  // external callee: 0x605370

    std::uint64_t unk00[15];
    String_6041b0 name78;
    std::uint64_t unk88[2];
};

extern Entry_6041b0 g_table_6041b0[0x4A];

Result_6041b0 Function6041b0(const char* a_path);  // compared: 0x6041b0

static_assert(offsetof(String_6041b0, length08) == 0x08, "String_6041b0::length08 offset");
static_assert(sizeof(String_6041b0) == 0x10, "String_6041b0 size");
static_assert(offsetof(Entry_6041b0, name78) == 0x78, "Entry_6041b0::name78 offset");
static_assert(sizeof(Entry_6041b0) == 0x98, "Entry_6041b0 size");
