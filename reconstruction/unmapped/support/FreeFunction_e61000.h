// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functione61000, Writer_e61000, Pair_e61000, Entry_e61000, Container_e61000, Vfunc00, Vfunc08, Vfunc10, Vfunc18, Vfunc20, Vfunc28, Vfunc30, Vfunc38, Vfunc40, Write, key, unk04, value, unk00, field10, field14, field18, unk1C, pairs, pairCount, entries, entryCount, a_buf, a_bytes, a_self, a_writer: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class Writer_e61000
{
public:
    virtual void Vfunc00();                                                // +0x00
    virtual void Vfunc08();                                                // +0x08
    virtual void Vfunc10();                                                // +0x10
    virtual void Vfunc18();                                                // +0x18
    virtual void Vfunc20();                                                // +0x20
    virtual void Vfunc28();                                                // +0x28
    virtual void Vfunc30();                                                // +0x30
    virtual void Vfunc38();                                                // +0x38
    virtual void Vfunc40();                                                // +0x40
    virtual std::int32_t Write(const void* a_buf, std::int32_t a_bytes);   // +0x48
};

struct Pair_e61000
{
    std::uint32_t key;    // 00
    std::uint32_t unk04;  // 04
    std::uint64_t value;  // 08
};
static_assert(sizeof(Pair_e61000) == 0x10, "Pair_e61000 size");

struct Entry_e61000
{
    std::uint64_t unk00[2];   // 00..0F
    std::uint32_t field10;    // 10
    std::uint32_t field14;    // 14
    std::uint32_t field18;    // 18
    std::uint32_t unk1C;      // 1C
    Pair_e61000*  pairs;      // 20
    std::size_t   pairCount;  // 28
};
static_assert(offsetof(Entry_e61000, field10) == 0x10, "Entry_e61000::field10 offset");
static_assert(offsetof(Entry_e61000, pairs) == 0x20, "Entry_e61000::pairs offset");
static_assert(offsetof(Entry_e61000, pairCount) == 0x28, "Entry_e61000::pairCount offset");

struct Container_e61000
{
    std::uint64_t  unk00[2];    // 00..0F
    Entry_e61000** entries;     // 10
    std::size_t    entryCount;  // 18
};
static_assert(offsetof(Container_e61000, entries) == 0x10, "Container_e61000::entries offset");
static_assert(offsetof(Container_e61000, entryCount) == 0x18, "Container_e61000::entryCount offset");

void Functione61000(const Container_e61000* a_self, Writer_e61000* a_writer);  // compared: 0xe61000
