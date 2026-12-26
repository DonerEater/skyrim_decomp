// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond1bf40, Itemd1bf40, KeyRefd1bf40, Entryd1bf40, BucketTabled1bf40, Tabled1bf40, Init08, GetValue, unk00, value08, unk10, hash14, keyPtr00, next00, item08, unk10b, mask08, entries10, table00, a_self, a_key: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Itemd1bf40
{
    void Init08();

    std::uint64_t GetValue()
    {
        if (!value08) {
            Init08();
        }
        return value08;
    }

    std::uint64_t unk00;    // 00
    std::uint64_t value08;  // 08
    std::uint32_t unk10;    // 10
    std::uint32_t hash14;   // 14
};
static_assert(offsetof(Itemd1bf40, value08) == 0x08, "Itemd1bf40::value08 offset");
static_assert(offsetof(Itemd1bf40, hash14) == 0x14, "Itemd1bf40::hash14 offset");

struct KeyRefd1bf40
{
    Itemd1bf40** keyPtr00;  // 00
};

struct Entryd1bf40
{
    std::int64_t next00;        // 00
    Itemd1bf40*  item08;        // 08
    std::uint8_t unk10b[0x20];  // 10
};
static_assert(sizeof(Entryd1bf40) == 0x30, "Entryd1bf40 size");

struct BucketTabled1bf40
{
    std::uint64_t unk00;         // 00
    std::uint64_t mask08;        // 08
    Entryd1bf40   entries10[1];  // 10
};
static_assert(offsetof(BucketTabled1bf40, mask08) == 0x08, "BucketTabled1bf40::mask08 offset");
static_assert(offsetof(BucketTabled1bf40, entries10) == 0x10, "BucketTabled1bf40::entries10 offset");

struct Tabled1bf40
{
    BucketTabled1bf40* table00;  // 00
};

std::int64_t Functiond1bf40(Tabled1bf40* a_self, const KeyRefd1bf40* a_key);  // compared: 0xd1bf40
