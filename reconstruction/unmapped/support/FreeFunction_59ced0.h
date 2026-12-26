// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// String_59ced0, Entry_59ced0, EntryArray_59ced0, g_emptyString_59ced0, g_entries_59ced0: STANDIN GUESS(low)
// Set_10d710, Move_ce0980, Remove, Function59ced0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _stricmp(const char* a_lhs, const char* a_rhs);

extern const char g_emptyString_59ced0[];

void Move_ce0980(
    std::uint32_t* a_size,
    void*          a_data,
    std::uint32_t  a_dstIndex,
    std::uint32_t  a_srcIndex,
    std::uint32_t  a_count,
    std::uint32_t  a_elemSize);

struct String_59ced0
{
    ~String_59ced0();  // external: 0x10d6a0

    bool Set_10d710(const char* a_str, std::uint32_t a_len);  // external: 0x10d710

    const char* c_str() const
    {
        return data ? data : g_emptyString_59ced0;
    }

    const char*   data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(String_59ced0) == 0x10, "String_59ced0 size");

struct Entry_59ced0
{
    String_59ced0 name00;   // 00
    std::uint8_t  flag10;   // 10
    std::uint32_t value14;  // 14
    std::uint32_t value18;  // 18
    std::uint32_t unk1C;    // 1C
};
static_assert(sizeof(Entry_59ced0) == 0x20, "Entry_59ced0 size");
static_assert(offsetof(Entry_59ced0, flag10) == 0x10, "Entry_59ced0::flag10 offset");
static_assert(offsetof(Entry_59ced0, value14) == 0x14, "Entry_59ced0::value14 offset");
static_assert(offsetof(Entry_59ced0, value18) == 0x18, "Entry_59ced0::value18 offset");

struct EntryArray_59ced0
{
    void Remove(std::uint32_t a_index)
    {
        if (size == 1) {
            if (data) {
                data[0].~Entry_59ced0();
                size = 0;
            }
        } else {
            data[a_index].~Entry_59ced0();
            Move_ce0980(&size, data, a_index, a_index + 1, size - a_index - 1, sizeof(Entry_59ced0));
            --size;
        }
    }

    Entry_59ced0* data;      // 00
    std::uint32_t capacity;  // 08
    std::uint32_t unk0C;     // 0C
    std::uint32_t size;      // 10
};
static_assert(offsetof(EntryArray_59ced0, size) == 0x10, "EntryArray_59ced0::size offset");

extern EntryArray_59ced0 g_entries_59ced0;

bool Function59ced0(const char* a_name, Entry_59ced0* a_out);  // compared: 0x59ced0
