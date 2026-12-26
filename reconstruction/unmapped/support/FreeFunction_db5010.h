// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Env_db5010, Val_db5010, FirstBase_db5010, BaseObj_db5010, Derived_db5010, CallCtx_db5010, Functiondb5010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Env_db5010;

struct Val_db5010 {
    Val_db5010() : type00(0u) {}
    Val_db5010(const Val_db5010& rhs);
    ~Val_db5010();

    Val_db5010& Assign_d0be80(const Val_db5010& rhs);
    double ToNumber_d0e090(Env_db5010* env) const;
    void DropValue_d0cd70();

    void SetNumber(double v)
    {
        if (type00 >= 5u) {
            DropValue_d0cd70();
        }
        type00 = 3u;
        number08 = v;
    }

    std::uint8_t type00;
    double number08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(Val_db5010) == 0x20, "Val_db5010 size");
static_assert(offsetof(Val_db5010, number08) == 0x08, "Val_db5010 number08 offset");

struct FirstBase_db5010 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Apply18(Env_db5010* env, Val_db5010* val);

    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(FirstBase_db5010) == 0x20, "FirstBase_db5010 size");

struct BaseObj_db5010 {
    virtual void Slot00();
    virtual void Slot08();
    virtual std::int32_t GetType10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual void Slot50();
    virtual void Slot58();
    virtual void Slot60();
    virtual void Slot68();
    virtual void Slot70();
    virtual void Slot78();
    virtual bool IsSpecial80();
};

struct Derived_db5010 : FirstBase_db5010, BaseObj_db5010 {
};
static_assert(sizeof(Derived_db5010) == 0x28, "Derived_db5010 size");

struct CallCtx_db5010 {
    const Val_db5010& GetArg_d0c7f0(std::uint32_t index) const;

    std::uint64_t unk00;
    Val_db5010* result08;
    BaseObj_db5010* obj10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    Env_db5010* env30;
    std::int32_t nArgs38;
};
static_assert(offsetof(CallCtx_db5010, result08) == 0x08, "CallCtx_db5010 result08 offset");
static_assert(offsetof(CallCtx_db5010, obj10) == 0x10, "CallCtx_db5010 obj10 offset");
static_assert(offsetof(CallCtx_db5010, env30) == 0x30, "CallCtx_db5010 env30 offset");
static_assert(offsetof(CallCtx_db5010, nArgs38) == 0x38, "CallCtx_db5010 nArgs38 offset");

void Functiondb5010(CallCtx_db5010* self);  // compared: 0xdb5010
