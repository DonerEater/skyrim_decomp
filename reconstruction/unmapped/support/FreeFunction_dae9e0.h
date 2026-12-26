// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetPrototype_d27de0, BuiltinStr_dae9e0, GlobalCtx_dae9e0, StringContext_dae9e0, Env_dae9e0, PropFlags_dae9e0, Value_dae9e0, Base00_dae9e0, Base20_dae9e0, Base_dae9e0, Derived_dae9e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BuiltinStr_dae9e0
{
    std::uint64_t data;  // 00
};
static_assert(sizeof(BuiltinStr_dae9e0) == 0x08, "BuiltinStr_dae9e0 size");

struct GlobalCtx_dae9e0
{
    std::uint8_t      unk000[0x418];  // 000
    BuiltinStr_dae9e0 builtin418;     // 418
    BuiltinStr_dae9e0 builtin420;     // 420
};
static_assert(offsetof(GlobalCtx_dae9e0, builtin418) == 0x418, "GlobalCtx_dae9e0::builtin418 offset");
static_assert(offsetof(GlobalCtx_dae9e0, builtin420) == 0x420, "GlobalCtx_dae9e0::builtin420 offset");

void* GetPrototype_d27de0(GlobalCtx_dae9e0* a_global, std::uint32_t a_id);  // 0xd27de0

struct StringContext_dae9e0
{
    GlobalCtx_dae9e0* global00;  // 00
};

struct Env_dae9e0
{
    std::uint8_t         unk00[0xF0];  // 00
    StringContext_dae9e0 ctxF0;        // F0
};
static_assert(offsetof(Env_dae9e0, ctxF0) == 0xF0, "Env_dae9e0::ctxF0 offset");

struct PropFlags_dae9e0
{
    // Initializes property flags to a_flags.
    explicit PropFlags_dae9e0(std::uint8_t a_flags) :
        flags(a_flags)
    {}

    std::uint8_t flags;  // 00
};
static_assert(sizeof(PropFlags_dae9e0) == 0x01, "PropFlags_dae9e0 size");

struct Value_dae9e0
{
    // Initializes an undefined script value.
    Value_dae9e0() :
        type(0)
    {}

    ~Value_dae9e0();  // 0xd0be30

    std::uint8_t  type;   // 00
    std::uint8_t  unk01;  // 01
    std::uint16_t unk02;  // 02
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Value_dae9e0) == 0x20, "Value_dae9e0 size");

struct Base00_dae9e0
{
    virtual ~Base00_dae9e0();  // 00

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};
static_assert(sizeof(Base00_dae9e0) == 0x20, "Base00_dae9e0 size");

struct Base20_dae9e0
{
    virtual void Slot00();  // 00
    virtual void Slot08();  // 08
    virtual void Slot10();  // 10
    virtual void Slot18();  // 18
    virtual void Slot20();  // 20
    virtual void Slot28();  // 28
    virtual void Slot30();  // 30
    virtual void Slot38();  // 38
    virtual void Slot40();  // 40
    virtual void Slot48();  // 48
    virtual bool SetMember(
        StringContext_dae9e0*   a_ctx,
        const BuiltinStr_dae9e0& a_name,
        const Value_dae9e0&     a_val,
        const PropFlags_dae9e0& a_flags);  // 50
    virtual bool GetMember(
        StringContext_dae9e0*    a_ctx,
        const BuiltinStr_dae9e0& a_name,
        Value_dae9e0*            a_outVal);  // 58

    void SetProto(StringContext_dae9e0* a_ctx, void* a_proto);  // 0xcf8630

    // Sets a member on this interface with default property flags.
    bool SetMemberDefault(
        StringContext_dae9e0*    a_ctx,
        const BuiltinStr_dae9e0& a_name,
        const Value_dae9e0&      a_val)
    {
        return SetMember(a_ctx, a_name, a_val, PropFlags_dae9e0(0));
    }
};

struct Base_dae9e0 : public Base00_dae9e0, public Base20_dae9e0
{
    Base_dae9e0(Env_dae9e0* a_env, Base_dae9e0* a_src);  // 0xd10f50
};
static_assert(sizeof(Base_dae9e0) == 0x28, "Base_dae9e0 size");

struct Derived_dae9e0 : public Base_dae9e0
{
    Derived_dae9e0(Env_dae9e0* a_env, Base_dae9e0* a_src);  // compared: 0xdae9e0
    ~Derived_dae9e0() override;
    void Slot00() override;
};
