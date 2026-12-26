// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiona75bc0, kEmptyString_a75bc0, BSString_a75bc0, Sub30_a75bc0, Record_a75bc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char kEmptyString_a75bc0[];  // data: 0x1b58020

struct BSString_a75bc0
{
    void Set_10d710(const char* a_text, std::uint16_t a_len);  // callee: 0x10d710

    // Copies the string from a_rhs, substituting the empty string when null.
    inline BSString_a75bc0& operator=(const BSString_a75bc0& a_rhs)
    {
        Set_10d710(a_rhs.data00 ? a_rhs.data00 : kEmptyString_a75bc0, 0);
        return *this;
    }

    const char*   data00;  // 00
    std::uint16_t len08;   // 08
    std::uint16_t cap0A;   // 0A
    std::uint32_t unk0C;   // 0C
};
static_assert(sizeof(BSString_a75bc0) == 0x10, "BSString_a75bc0 size");

struct Sub30_a75bc0
{
    void CopyTo_581c10(Sub30_a75bc0* a_dst) const;  // callee: 0x581c10

    // Copies this 24-byte subobject from a_rhs into this instance.
    inline Sub30_a75bc0& operator=(const Sub30_a75bc0& a_rhs)
    {
        a_rhs.CopyTo_581c10(this);
        return *this;
    }

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(Sub30_a75bc0) == 0x18, "Sub30_a75bc0 size");

struct Record_a75bc0
{
    BSString_a75bc0 str00;    // 00
    BSString_a75bc0 str10;    // 10
    BSString_a75bc0 str20;    // 20
    Sub30_a75bc0    sub30;    // 30
    std::uint32_t   field48;  // 48
    std::uint32_t   field4C;  // 4C
    BSString_a75bc0 str50;    // 50
    BSString_a75bc0 str60;    // 60
    std::uint64_t   field70;  // 70
    std::uint32_t   field78;  // 78
    std::uint32_t   unk7C;    // 7C
    BSString_a75bc0 str80;    // 80
    std::uint32_t   field90;  // 90
    std::uint32_t   unk94;    // 94
    BSString_a75bc0 str98;    // 98
    bool            flagA8;   // A8
    bool            flagA9;   // A9
    bool            flagAA;   // AA
    bool            flagAB;   // AB
    bool            flagAC;   // AC
};
static_assert(offsetof(Record_a75bc0, sub30) == 0x30, "Record_a75bc0::sub30 offset");
static_assert(offsetof(Record_a75bc0, field48) == 0x48, "Record_a75bc0::field48 offset");
static_assert(offsetof(Record_a75bc0, str50) == 0x50, "Record_a75bc0::str50 offset");
static_assert(offsetof(Record_a75bc0, field70) == 0x70, "Record_a75bc0::field70 offset");
static_assert(offsetof(Record_a75bc0, str80) == 0x80, "Record_a75bc0::str80 offset");
static_assert(offsetof(Record_a75bc0, field90) == 0x90, "Record_a75bc0::field90 offset");
static_assert(offsetof(Record_a75bc0, str98) == 0x98, "Record_a75bc0::str98 offset");
static_assert(offsetof(Record_a75bc0, flagA8) == 0xA8, "Record_a75bc0::flagA8 offset");
static_assert(offsetof(Record_a75bc0, flagAC) == 0xAC, "Record_a75bc0::flagAC offset");

Record_a75bc0* Functiona75bc0(Record_a75bc0* a_dst, const Record_a75bc0* a_src);  // compared: 0xa75bc0
