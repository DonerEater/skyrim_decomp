// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Entry_1418be0, Entry_1418be0::ptr00, Entry_1418be0::unk08, Entry_1418be0::sentinel10, Entry_1418be0::unk18, Entry_1418be0::inlineBuf20, Entry_1418be0::KeyStr, SmallVec_1418be0, SmallVec_1418be0::ptr00, SmallVec_1418be0::sentinel08, SmallVec_1418be0::unk10, SmallVec_1418be0::size18, SmallVec_1418be0::inlineBuf20, SmallVec_1418be0::Begin, SmallVec_1418be0::End, CompareStr_1418be0, Function1418be0, a_lhs, a_rhs, a_vec, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Entry_1418be0
{
    const char*   ptr00;           // 00
    std::uint64_t unk08;           // 08
    const char*   sentinel10;      // 10
    std::uint64_t unk18;           // 18
    char          inlineBuf20[0x90];  // 20

    const char* KeyStr() const
    {
        return (sentinel10 == ptr00) ? inlineBuf20 : ptr00;
    }
};
static_assert(sizeof(Entry_1418be0) == 0xB0, "Entry_1418be0 size");
static_assert(offsetof(Entry_1418be0, sentinel10) == 0x10, "Entry_1418be0::sentinel10 offset");
static_assert(offsetof(Entry_1418be0, inlineBuf20) == 0x20, "Entry_1418be0::inlineBuf20 offset");

struct SmallVec_1418be0
{
    Entry_1418be0* ptr00;           // 00
    Entry_1418be0* sentinel08;      // 08
    std::uint64_t  unk10;           // 10
    std::size_t    size18;          // 18
    Entry_1418be0  inlineBuf20[1];  // 20

    Entry_1418be0* Begin()
    {
        if (ptr00 == sentinel08) {
            return inlineBuf20;
        }
        return ptr00;
    }

    Entry_1418be0* End()
    {
        if (ptr00 != sentinel08) {
            return ptr00 + size18;
        }
        return inlineBuf20 + size18;
    }
};
static_assert(offsetof(SmallVec_1418be0, size18) == 0x18, "SmallVec_1418be0::size18 offset");
static_assert(offsetof(SmallVec_1418be0, inlineBuf20) == 0x20, "SmallVec_1418be0::inlineBuf20 offset");

int CompareStr_1418be0(const char* a_lhs, const char* a_rhs);

Entry_1418be0* Function1418be0(SmallVec_1418be0* a_vec, const char* const* a_key);  // compared: 0x1418be0
