// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kStrEmpty1313850, String1313850, GetText1313850, SubStruct1313850, Obj1313850: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

extern const char kStrEmpty1313850[];

struct String1313850
{
    String1313850(const String1313850& a_other);
    ~String1313850();

    bool Set(const char* a_text, std::uint32_t a_length);

    char* data;              // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};

inline const char* GetText1313850(const String1313850& a_str);

// Return the string's buffer pointer or the empty fallback string when null.
inline const char* GetText1313850(const String1313850& a_str)
{
    return a_str.data ? a_str.data : kStrEmpty1313850;
}

// Copy-construct from another string by setting its text or fallback empty text.
inline String1313850::String1313850(const String1313850& a_other)
    : data(nullptr)
    , size(0)
    , capacity(0)
{
    Set(GetText1313850(a_other), 0);
}

struct SubStruct1313850
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    String1313850 unk18;  // 18
    String1313850 unk28;  // 28
};

struct Obj1313850
{
    Obj1313850(
        std::uint64_t a_unk00,
        const String1313850& a_unk08,
        std::uint64_t a_unk18,
        std::uint32_t a_unk20,
        const SubStruct1313850& a_unk28);  // compared: 0x1313850

    std::uint64_t unk00;     // 00
    String1313850 unk08;     // 08
    std::uint64_t unk18;     // 18
    std::uint32_t unk20;     // 20
    SubStruct1313850 unk28;  // 28
};
