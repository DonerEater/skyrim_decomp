// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StringData_e003e0, GString_e003e0, Format_e003e0, CompareNoCase_e003e0, ReleaseSub_e003e0, Functione003e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct StringData_e003e0
{
    std::size_t   size;
    std::uint32_t refCount;
    char          data[1];
};
static_assert(offsetof(StringData_e003e0, data) == 0x0C, "StringData_e003e0::data");

struct GString_e003e0
{
    std::uintptr_t taggedData;

    inline const char* ToCStr() const
    {
        return reinterpret_cast<const StringData_e003e0*>(taggedData & ~std::uintptr_t(3))->data;
    }

    std::size_t GetSize() const;                                   // callee: 0xcfeb40
    void        Clear();                                           // callee: 0xcfe280
    void        AssignString(const char* a_str, std::size_t a_len);  // callee: 0xcfdd30
};
static_assert(sizeof(GString_e003e0) == 0x08, "GString_e003e0 size");

std::int32_t CompareNoCase_e003e0(const char* a_lhs, const char* a_rhs, std::size_t a_len);  // callee: 0xcfe300
void         ReleaseSub_e003e0(void* a_sub);                                                  // callee: 0xd4fb80

struct Format_e003e0
{
    std::uint64_t  field00;
    GString_e003e0 fontList;
    std::uint64_t  words10[4];
    void*          sub30;
    std::uint64_t  field38;
    std::uint16_t  field40;
    std::uint16_t  flags42;

    inline bool IsFontHandleSet() const
    {
        return (flags42 & 0x0800u) != 0;
    }

    void Functione003e0(const char* a_str, std::size_t a_len);  // compared: 0xe003e0
};
static_assert(offsetof(Format_e003e0, fontList) == 0x08, "Format_e003e0::fontList");
static_assert(offsetof(Format_e003e0, sub30) == 0x30, "Format_e003e0::sub30");
static_assert(offsetof(Format_e003e0, flags42) == 0x42, "Format_e003e0::flags42");
