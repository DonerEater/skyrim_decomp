// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FixedStr_14a1170, GetEmptyStr_14a1170, StrA_14a1170, Base18_14a1170, Inner18_14a1170, SubArr_14a1170, TailA0_14a1170, Obj_14a1170: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedStr_14a1170
{
    FixedStr_14a1170(const FixedStr_14a1170& other);
    ~FixedStr_14a1170();

    const char* data;
};
static_assert(sizeof(FixedStr_14a1170) == 0x08, "FixedStr_14a1170 size");

const FixedStr_14a1170& GetEmptyStr_14a1170();

struct StrA_14a1170 : public FixedStr_14a1170
{
    explicit StrA_14a1170(const FixedStr_14a1170& other)
        : FixedStr_14a1170(other)
    {
    }

    ~StrA_14a1170();
};
static_assert(sizeof(StrA_14a1170) == 0x08, "StrA_14a1170 size");

struct Base18_14a1170
{
    Base18_14a1170()
        : field00(nullptr)
        , field08(nullptr)
        , field10(0)
    {
    }

    void* field00;
    void* field08;
    std::uint32_t field10;
    std::uint32_t unk14;
};
static_assert(sizeof(Base18_14a1170) == 0x18, "Base18_14a1170 size");

struct Inner18_14a1170
{
    Inner18_14a1170();

    std::uint8_t unk00[0x08];
};
static_assert(sizeof(Inner18_14a1170) == 0x08, "Inner18_14a1170 size");

struct SubArr_14a1170
    : public Base18_14a1170
    , public Inner18_14a1170
{
    SubArr_14a1170()
        : SubArr_14a1170(0u)
    {
    }

    explicit SubArr_14a1170(std::uint32_t)
        : Base18_14a1170()
        , Inner18_14a1170()
    {
    }

    ~SubArr_14a1170();
};
static_assert(sizeof(SubArr_14a1170) == 0x20, "SubArr_14a1170 size");

struct TailA0_14a1170
{
    explicit TailA0_14a1170(std::uint32_t initialValue);

    std::uint8_t unk00[0x08];
};

struct Obj_14a1170
{
    Obj_14a1170();

    StrA_14a1170 str00;
    FixedStr_14a1170 str08;
    std::uint8_t flag10;
    std::uint8_t flag11;
    std::uint16_t unk12;
    std::uint32_t field14;
    std::uint64_t unk18;
    SubArr_14a1170 arr20;
    SubArr_14a1170 arr40;
    SubArr_14a1170 arr60;
    SubArr_14a1170 arr80;
    TailA0_14a1170 tailA0;
};
static_assert(offsetof(Obj_14a1170, str00) == 0x00, "Obj_14a1170::str00 offset");
static_assert(offsetof(Obj_14a1170, str08) == 0x08, "Obj_14a1170::str08 offset");
static_assert(offsetof(Obj_14a1170, flag10) == 0x10, "Obj_14a1170::flag10 offset");
static_assert(offsetof(Obj_14a1170, flag11) == 0x11, "Obj_14a1170::flag11 offset");
static_assert(offsetof(Obj_14a1170, field14) == 0x14, "Obj_14a1170::field14 offset");
static_assert(offsetof(Obj_14a1170, arr20) == 0x20, "Obj_14a1170::arr20 offset");
static_assert(offsetof(Obj_14a1170, arr40) == 0x40, "Obj_14a1170::arr40 offset");
static_assert(offsetof(Obj_14a1170, arr60) == 0x60, "Obj_14a1170::arr60 offset");
static_assert(offsetof(Obj_14a1170, arr80) == 0x80, "Obj_14a1170::arr80 offset");
static_assert(offsetof(Obj_14a1170, tailA0) == 0xA0, "Obj_14a1170::tailA0 offset");
