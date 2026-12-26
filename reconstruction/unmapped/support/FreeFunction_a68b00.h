// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona68b00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyString_a68b00[];  // global at 0x1b58020

struct BSString_a68b00
{
    void Set(const char* a_text, std::uint32_t a_len);  // callee at 0x10d710

    // Copies the text of a_other into this string.
    inline BSString_a68b00& operator=(const BSString_a68b00& a_other)
    {
        Set(a_other.CStr(), 0);
        return *this;
    }

    // Returns the stored character pointer, or the empty string when null.
    inline const char* CStr() const
    {
        return data00 != nullptr ? data00 : g_emptyString_a68b00;
    }

    const char*   data00;  // 00
    std::uint16_t size08;  // 08
    std::uint16_t cap0A;   // 0A
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(BSString_a68b00) == 0x10, "BSString_a68b00 size");

struct ObjA_a68b00
{
    ObjA_a68b00();                             // callee at 0x125ac80
    ObjA_a68b00(const ObjA_a68b00& a_other);   // callee at 0x584b00
    ~ObjA_a68b00();                            // callee at 0x125ad10
    ObjA_a68b00& operator=(const ObjA_a68b00& a_other);  // callee at 0x58ef50

    std::uint32_t   field00;  // 00
    std::uint32_t   field04;  // 04
    BSString_a68b00 str08;    // 08
    BSString_a68b00 str18;    // 18
};
static_assert(sizeof(ObjA_a68b00) == 0x28, "ObjA_a68b00 size");

struct ObjB_a68b00
{
    explicit ObjB_a68b00(std::uint32_t a_arg);  // callee at 0xce7930
    ~ObjB_a68b00();                             // callee at 0xce7b10

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(ObjB_a68b00) == 0x10, "ObjB_a68b00 size");

struct Pair_a68b00
{
    // Constructs the pair with a default ObjA and a zero-initialized ObjB.
    inline Pair_a68b00()
        : a00()
        , b28(0)
    {
    }

    ObjA_a68b00 a00;  // 00
    ObjB_a68b00 b28;  // 28
};
static_assert(offsetof(Pair_a68b00, b28) == 0x28, "Pair_a68b00::b28 offset");

struct Backend_a68b00
{
    bool Lookup(const void* a_key, Pair_a68b00* a_out);  // callee at 0xa6d1e0

    std::uint64_t unk00;  // 00
};

struct Store_a68b00
{
    std::uint64_t   unk00;      // 00
    Backend_a68b00* backend08;  // 08
};
static_assert(offsetof(Store_a68b00, backend08) == 0x8, "Store_a68b00::backend08 offset");

ObjA_a68b00 MakeFallback_a68b00(const void* a_key);  // callee at 0x6041b0
bool        Validate_a68b00(ObjA_a68b00 a_record);   // callee at 0x125b1d0

bool Functiona68b00(Store_a68b00* a_self, const void* a_key, ObjA_a68b00* a_out);  // compared: 0xa68b00
