// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedStr428c10, Base428c10, Record428c10, Group428c10, SubObj428c10, Source428c10, Obj428c10, InitSubObj428c10: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <string>
#include <vector>

struct FixedStr428c10
{
    explicit FixedStr428c10(const char* a_text);

    const char* text;  // 00
};

struct Base428c10
{
    // Initialize the header word and string key.
    inline Base428c10(const std::string& a_name) : unk00(0), unk08(a_name.c_str()) {}
    ~Base428c10();

    std::uint32_t unk00;   // 00
    FixedStr428c10 unk08;  // 08
};

struct Record428c10
{
    Record428c10();
    ~Record428c10();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

struct Group428c10
{
    // Zero-initialize the three group words.
    inline Group428c10() : unk00(0), unk08(0), unk10(0) {}
    ~Group428c10();

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};

struct SubObj428c10
{
    // Default-initialize the fixed record array, group, and byte vector.
    inline SubObj428c10() : records(), group(), values() {}
    ~SubObj428c10();

    void* reserved;                   // 00
    Record428c10 records[4];          // 08
    Group428c10 group;                // 88
    std::vector<std::uint8_t> values; // A0
};

struct Source428c10
{
    std::uint64_t unk00;  // 00
    std::string name;     // 08
};

struct Obj428c10
{
    explicit Obj428c10(const Source428c10* a_source);  // compared: 0x428c10

    Base428c10 unk00;    // 00
    SubObj428c10 unk10;  // 10
};

void InitSubObj428c10(const Source428c10* a_source, SubObj428c10* a_dst);
