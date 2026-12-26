// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StrCopy_c40b40, g_emptyStr_c40b40, g_slashStr_c40b40, TaggedStr_c40b40, raw, Get, Owner_c40b40, unk00, name38, FixedString_c40b40, Append, buf, unk104, data, len, cap, BuildPath_c40b40, a_dst, a_dstCap, a_src, a_count, a_text, a_owner, a_name, a_out: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Bounded string copy helper.
void StrCopy_c40b40(char* a_dst, std::uint64_t a_dstCap, const char* a_src, std::uint64_t a_count);  // callee at 0x10c240

extern const char g_emptyStr_c40b40[];  // 0x1b58020
extern const char g_slashStr_c40b40[];  // 0x190b1c0

// Tagged string pointer clearing bit 0 on access.
struct TaggedStr_c40b40
{
    // Returns the untagged C-string pointer.
    const char* Get() const
    {
        return reinterpret_cast<const char*>(raw & ~static_cast<std::uint64_t>(1));
    }

    std::uint64_t raw;  // 00
};

// Optional parent object carrying a tagged name at offset 0x38.
struct Owner_c40b40
{
    std::uint8_t     unk00[0x38];  // 00
    TaggedStr_c40b40 name38;       // 38
};
static_assert(offsetof(Owner_c40b40, name38) == 0x38, "name38 offset");

// Fixed-capacity 260-byte inline string buffer with append support.
struct FixedString_c40b40
{
    void Append(const char* a_text);  // callee at 0x3bacf0

    char          buf[0x104];  // 000
    std::uint32_t unk104;      // 104
    char*         data;        // 108
    std::uint16_t len;         // 110
    std::uint16_t cap;         // 112
};
static_assert(offsetof(FixedString_c40b40, data) == 0x108, "data offset");
static_assert(offsetof(FixedString_c40b40, len) == 0x110, "len offset");
static_assert(offsetof(FixedString_c40b40, cap) == 0x112, "cap offset");

// Resets a_out and formats either "owner/name" or "name" into it.
void BuildPath_c40b40(const Owner_c40b40* a_owner, const TaggedStr_c40b40& a_name, FixedString_c40b40& a_out);  // compared: 0xc40b40
