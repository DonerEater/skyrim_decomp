// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// g_emptyString_a75a40, BSString_a75a40, BSStringSet_a75a40, Sub30_a75a40, Sub40_a75a40, Field30_a75a40, ByValA_a75a40, ByValB_a75a40, Obj_a75a40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern const char g_emptyString_a75a40[];  // global at 0x1b58020

struct BSString_a75a40;

bool BSStringSet_a75a40(BSString_a75a40* a_str, const char* a_text, std::uint16_t a_len);  // callee: 0x10d710

struct BSString_a75a40
{
    char*         data;
    std::uint16_t size;
    std::uint16_t maxSize;

    inline explicit BSString_a75a40(const char* a_text) :
        data(nullptr),
        size(0),
        maxSize(0)
    {
        BSStringSet_a75a40(this, a_text, 0);
    }

    ~BSString_a75a40();  // callee: 0x10d6a0
};
static_assert(sizeof(BSString_a75a40) == 0x10, "BSString_a75a40 size");

struct Sub30_a75a40
{
    Sub30_a75a40();   // callee: 0xce0cb0
    ~Sub30_a75a40();  // callee: 0xce0f30

    void*         ptr00;
    std::uint64_t field08;
};
static_assert(sizeof(Sub30_a75a40) == 0x10, "Sub30_a75a40 size");

struct Sub40_a75a40
{
    Sub40_a75a40();  // callee: 0xce0970

    void* ptr00;
};
static_assert(sizeof(Sub40_a75a40) == 0x08, "Sub40_a75a40 size");

struct Field30_a75a40
{
    inline Field30_a75a40() :
        sub00(),
        sub10()
    {
    }

    ~Field30_a75a40();  // callee: 0x1c6510

    Sub30_a75a40 sub00;
    Sub40_a75a40 sub10;
};
static_assert(sizeof(Field30_a75a40) == 0x18, "Field30_a75a40 size");

struct ByValA_a75a40
{
    ByValA_a75a40(const ByValA_a75a40& a_other);  // callee: 0x584b00
    ~ByValA_a75a40();                             // callee: 0x125ad10

    void*         ptr00;
    std::uint64_t field08;
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
};
static_assert(sizeof(ByValA_a75a40) == 0x28, "ByValA_a75a40 size");

struct ByValB_a75a40
{
    ByValB_a75a40(const ByValB_a75a40& a_other);  // callee: 0xce7ac0
    ~ByValB_a75a40();                             // callee: 0xce7b10

    void*         ptr00;
    std::uint64_t field08;
    std::uint64_t field10;
};
static_assert(sizeof(ByValB_a75a40) == 0x18, "ByValB_a75a40 size");

struct Obj_a75a40
{
    Obj_a75a40(const char* a_str1, const char* a_str2, ByValA_a75a40 a_arg3, ByValB_a75a40 a_arg4);  // compared: 0xa75a40

    BSString_a75a40 str00;
    BSString_a75a40 str10;
    BSString_a75a40 str20;
    Field30_a75a40  field30;
    ByValA_a75a40   field48;
    void*           ptr70;
    ByValB_a75a40   field78;
    std::int32_t    field90;
    BSString_a75a40 str98;
    bool            flagA8;
    bool            flagA9;
    bool            flagAA;
    bool            flagAB;
    bool            flagAC;
};
static_assert(offsetof(Obj_a75a40, str10) == 0x10, "Obj_a75a40::str10");
static_assert(offsetof(Obj_a75a40, str20) == 0x20, "Obj_a75a40::str20");
static_assert(offsetof(Obj_a75a40, field30) == 0x30, "Obj_a75a40::field30");
static_assert(offsetof(Obj_a75a40, field48) == 0x48, "Obj_a75a40::field48");
static_assert(offsetof(Obj_a75a40, ptr70) == 0x70, "Obj_a75a40::ptr70");
static_assert(offsetof(Obj_a75a40, field78) == 0x78, "Obj_a75a40::field78");
static_assert(offsetof(Obj_a75a40, field90) == 0x90, "Obj_a75a40::field90");
static_assert(offsetof(Obj_a75a40, str98) == 0x98, "Obj_a75a40::str98");
static_assert(offsetof(Obj_a75a40, flagA8) == 0xA8, "Obj_a75a40::flagA8");
static_assert(offsetof(Obj_a75a40, flagAC) == 0xAC, "Obj_a75a40::flagAC");
