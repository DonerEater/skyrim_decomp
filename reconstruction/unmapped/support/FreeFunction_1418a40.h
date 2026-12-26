// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function1418a40, Key_1418a40, Entry_1418a40, SmallVec_1418a40, CompareKey_128ec10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Key_1418a40
{
    const char* text00;  // 00
};

struct Entry_1418a40
{
    const char* GetKey() const
    {
        if (sentinel10 == ptr00) {
            return inlineBuf20;
        }
        return ptr00;
    }

    const char*   ptr00;              // 00
    std::uint64_t unk08;              // 08
    const char*   sentinel10;         // 10
    std::uint64_t unk18;              // 18
    char          inlineBuf20[0x20];  // 20
    std::uint8_t  unk40[0x70];        // 40
};
static_assert(offsetof(Entry_1418a40, sentinel10) == 0x10, "Entry_1418a40::sentinel10 offset");
static_assert(offsetof(Entry_1418a40, inlineBuf20) == 0x20, "Entry_1418a40::inlineBuf20 offset");
static_assert(sizeof(Entry_1418a40) == 0xB0, "Entry_1418a40 size");

struct SmallVec_1418a40
{
    Entry_1418a40* Begin()
    {
        if (ptr00 != sentinel08) {
            return ptr00;
        }
        return inlineData20;
    }

    Entry_1418a40* End()
    {
        if (ptr00 != sentinel08) {
            return ptr00 + count18;
        }
        return inlineData20 + count18;
    }

    Entry_1418a40* ptr00;            // 00
    Entry_1418a40* sentinel08;       // 08
    std::uint64_t  unk10;            // 10
    std::size_t    count18;          // 18
    Entry_1418a40  inlineData20[1];  // 20
};
static_assert(offsetof(SmallVec_1418a40, count18) == 0x18, "SmallVec_1418a40::count18 offset");
static_assert(offsetof(SmallVec_1418a40, inlineData20) == 0x20, "SmallVec_1418a40::inlineData20 offset");

int CompareKey_128ec10(const char* a_lhs, const char* a_rhs);

Entry_1418a40* Function1418a40(SmallVec_1418a40* a_vec, const Key_1418a40* a_key);
