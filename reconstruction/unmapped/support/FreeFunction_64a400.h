// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function64a400, Inner64a400, Key64a400, Version64a400, Entry64a400, Mgr64a400, Owner64a400, gMgr64a400, gOwner64a400, Contains, Lookup, Compare, GetKey, inner, unk00, info98, unkB0, flag104, flag105, unk106, count298, paramD0, unkF8, a_unused, a_entry, a_other, a_key, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Inner64a400
{
    Inner64a400(const Inner64a400& a_other);
    ~Inner64a400();

    std::uint8_t unk00[0x28];  // 00
};
static_assert(sizeof(Inner64a400) == 0x28, "Inner64a400 size");

struct Key64a400
{
    Inner64a400 inner;  // 00
};
static_assert(sizeof(Key64a400) == 0x28, "Key64a400 size");

struct Version64a400
{
    Version64a400(const Version64a400& a_other);
    ~Version64a400();

    bool Compare(const Version64a400& a_rhs) const;

    std::uint8_t unk00[0x18];  // 00
};
static_assert(sizeof(Version64a400) == 0x18, "Version64a400 size");

struct Entry64a400
{
    Key64a400 GetKey() const { return paramD0; }

    std::uint8_t unk00[0x98];  // 00
    Version64a400 info98;      // 98
    std::uint8_t unkB0[0x20];  // B0
    Key64a400 paramD0;         // D0
    std::uint8_t unkF8[0x0C];  // F8
    bool flag104;              // 104
    bool flag105;              // 105
    std::uint8_t unk106[0x192]; // 106
    std::uint64_t count298;    // 298
};
static_assert(offsetof(Entry64a400, info98) == 0x98, "Entry64a400::info98 offset");
static_assert(offsetof(Entry64a400, paramD0) == 0xD0, "Entry64a400::paramD0 offset");
static_assert(offsetof(Entry64a400, flag104) == 0x104, "Entry64a400::flag104 offset");
static_assert(offsetof(Entry64a400, flag105) == 0x105, "Entry64a400::flag105 offset");
static_assert(offsetof(Entry64a400, count298) == 0x298, "Entry64a400::count298 offset");

struct Mgr64a400
{
    bool Contains(Key64a400 a_key);
};

struct Owner64a400
{
    Version64a400 Lookup(Key64a400 a_key);
};

extern Mgr64a400* gMgr64a400;
extern Owner64a400* gOwner64a400;

bool Function64a400(void* a_unused, const Entry64a400* a_entry);  // compared: 0x64a400
