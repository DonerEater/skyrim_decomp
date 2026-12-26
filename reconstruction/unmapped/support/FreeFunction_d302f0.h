// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Derivedd302f0, Base0d302f0, Base1d302f0, BasePrimaryd302f0, BaseSecondaryd302f0, IdArgd302f0, ObjArgd302f0, GPtrd302f0, GArrd302f0, AddRefd302f0, Slot0, Slot1, Slot2, val, unk08, unk20, flags96, unkA0, ptr, q00, q08, q10, qB0, qB8, qC0, ptrC8, arrD0, qE8, wF0, qF8, q100, q108, a_obj, a_other, a_arg1, a_arg2, a_arg3: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjArgd302f0;

void AddRefd302f0(ObjArgd302f0* a_obj);

struct IdArgd302f0
{
    IdArgd302f0(const IdArgd302f0& a_other) : val(a_other.val) {}

    std::uint32_t val;  // 00
};

class Base0d302f0
{
public:
    virtual void Slot0();  // 00

    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(Base0d302f0) == 0x18, "Base0d302f0 size");

class Base1d302f0
{
public:
    virtual void Slot1();  // 00
};

class BasePrimaryd302f0 : public Base0d302f0, public Base1d302f0
{
public:
    BasePrimaryd302f0(void* a_arg2, IdArgd302f0 a_arg3);

    std::uint8_t unk20[0x76];  // 20
    std::uint16_t flags96;     // 96
};
static_assert(offsetof(BasePrimaryd302f0, flags96) == 0x96, "BasePrimaryd302f0::flags96 offset");
static_assert(sizeof(BasePrimaryd302f0) == 0x98, "BasePrimaryd302f0 size");

class BaseSecondaryd302f0
{
public:
    BaseSecondaryd302f0();
    virtual void Slot2();  // 00

    std::uint8_t unkA0[0x10];  // 08
};
static_assert(sizeof(BaseSecondaryd302f0) == 0x18, "BaseSecondaryd302f0 size");

struct GPtrd302f0
{
    explicit GPtrd302f0(ObjArgd302f0* a_obj)
    {
        if (a_obj) {
            AddRefd302f0(a_obj);
        }
        ptr = a_obj;
    }

    ObjArgd302f0* ptr;  // 00
};

struct GArrd302f0
{
    GArrd302f0() : q00(0), q08(0), q10(0) {}

    std::uint64_t q00;  // 00
    std::uint64_t q08;  // 08
    std::uint64_t q10;  // 10
};

class Derivedd302f0 : public BasePrimaryd302f0, public BaseSecondaryd302f0
{
public:
    Derivedd302f0(ObjArgd302f0* a_arg1, void* a_arg2, IdArgd302f0 a_arg3);  // compared: 0xd302f0

    std::uint64_t qB0;       // B0
    std::uint64_t qB8;       // B8
    std::uint64_t qC0;       // C0
    GPtrd302f0 ptrC8;        // C8
    GArrd302f0 arrD0;        // D0
    std::uint64_t qE8;       // E8
    std::uint16_t wF0;       // F0
    std::uint64_t qF8;       // F8
    std::uint64_t q100;      // 100
    std::uint64_t q108;      // 108
};
static_assert(offsetof(Derivedd302f0, qB0) == 0xB0, "Derivedd302f0::qB0 offset");
static_assert(offsetof(Derivedd302f0, ptrC8) == 0xC8, "Derivedd302f0::ptrC8 offset");
static_assert(offsetof(Derivedd302f0, qE8) == 0xE8, "Derivedd302f0::qE8 offset");
static_assert(offsetof(Derivedd302f0, wF0) == 0xF0, "Derivedd302f0::wF0 offset");
static_assert(offsetof(Derivedd302f0, qF8) == 0xF8, "Derivedd302f0::qF8 offset");
static_assert(offsetof(Derivedd302f0, q108) == 0x108, "Derivedd302f0::q108 offset");
