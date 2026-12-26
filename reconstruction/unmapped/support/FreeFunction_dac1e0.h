// Source exposure: binary-analysis (reconstruction from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// StrNode_dac1e0, StrPtr_dac1e0, Val_dac1e0, PropFlags_dac1e0, GlobalCtx_dac1e0, StrCtx_dac1e0, Env_dac1e0: GUESS(low) STANDIN
// Base0_dac1e0, Base1_dac1e0, Derived_dac1e0, MakeString_dac1e0, GetBuiltinProto_dac1e0, g_prop1_dac1e0, g_prop2_dac1e0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrNode_dac1e0
{
    void ReleaseNode();  // external callee: 0xd0a7e0

    inline void Release()
    {
        if (--refCount10 == 0) {
            ReleaseNode();
        }
    }

    std::uint64_t unk00[2];
    std::uint32_t refCount10;
};

StrNode_dac1e0* MakeString_dac1e0(void* a_mgr, const char* a_text, std::uint32_t a_len,
    std::uint32_t a_flags);  // external callee: 0xd09b20

struct StrPtr_dac1e0
{
    inline StrPtr_dac1e0(void* a_mgr, const char* a_text, std::uint32_t a_len)
        : node00(MakeString_dac1e0(a_mgr, a_text, a_len, 0))
    {
        ++node00->refCount10;
    }

    inline ~StrPtr_dac1e0()
    {
        node00->Release();
    }

    StrNode_dac1e0* node00;
};

struct Val_dac1e0
{
    inline explicit Val_dac1e0(std::uint8_t a_type)
        : type00(a_type)
    {
    }

    ~Val_dac1e0();  // external callee: 0xd0be30

    std::uint8_t  type00;
    std::uint64_t payload08[3];
};

struct PropFlags_dac1e0
{
    inline explicit PropFlags_dac1e0(std::uint8_t a_flags)
        : flags00(a_flags)
    {
    }

    std::uint8_t flags00;
};

struct GlobalCtx_dac1e0
{
    std::uint64_t unk00[159];
    void*         strMgr4F8;
};

struct StrCtx_dac1e0
{
    GlobalCtx_dac1e0* gc00;
};

struct Env_dac1e0
{
    std::uint64_t unk00[30];
    StrCtx_dac1e0 pscF0;
};

void* GetBuiltinProto_dac1e0(GlobalCtx_dac1e0* a_gc, int a_type);  // external callee: 0xd27de0

struct Base0_dac1e0
{
    explicit Base0_dac1e0(Env_dac1e0* a_env);  // external callee: 0xd10f50
    virtual void Slot0();

    std::uint64_t unk08[3];
};

struct Base1_dac1e0
{
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual void Slot18();
    virtual void Slot20();
    virtual void Slot28();
    virtual void Slot30();
    virtual void Slot38();
    virtual void Slot40();
    virtual void Slot48();
    virtual bool SetMemberRaw(StrCtx_dac1e0* a_psc, const StrPtr_dac1e0& a_name,
        const Val_dac1e0& a_val, const PropFlags_dac1e0& a_flags);  // slot 0x50
    virtual void Slot58();
    virtual void Slot60();
    virtual void SetProto(StrCtx_dac1e0* a_psc, void* a_proto);  // slot 0x68

    inline void AssignProto(StrCtx_dac1e0* a_psc, void* a_proto)
    {
        SetProto(a_psc, a_proto);
    }

    inline void SetConstMemberRaw(StrCtx_dac1e0* a_psc, const char* a_text, std::uint32_t a_len,
        const Val_dac1e0& a_val, const PropFlags_dac1e0& a_flags)
    {
        SetMemberRaw(a_psc, StrPtr_dac1e0(a_psc->gc00->strMgr4F8, a_text, a_len), a_val, a_flags);
    }

    std::uint64_t unk08[8];
};

extern const char g_prop1_dac1e0[];
extern const char g_prop2_dac1e0[];

class Derived_dac1e0 : public Base0_dac1e0, public Base1_dac1e0
{
public:
    explicit Derived_dac1e0(Env_dac1e0* a_env);  // compared: 0xdac1e0
    void Slot0() override;
    void Slot00() override;

    std::uint64_t field68;
    std::uint64_t field70;
};

static_assert(offsetof(StrNode_dac1e0, refCount10) == 0x10, "StrNode_dac1e0::refCount10 offset");
static_assert(sizeof(Val_dac1e0) == 0x20, "Val_dac1e0 size");
static_assert(offsetof(GlobalCtx_dac1e0, strMgr4F8) == 0x4F8, "GlobalCtx_dac1e0::strMgr4F8 offset");
static_assert(offsetof(Env_dac1e0, pscF0) == 0xF0, "Env_dac1e0::pscF0 offset");
static_assert(sizeof(Base0_dac1e0) == 0x20, "Base0_dac1e0 size");
static_assert(sizeof(Base1_dac1e0) == 0x48, "Base1_dac1e0 size");
static_assert(offsetof(Derived_dac1e0, field68) == 0x68, "Derived_dac1e0::field68 offset");
static_assert(offsetof(Derived_dac1e0, field70) == 0x70, "Derived_dac1e0::field70 offset");
