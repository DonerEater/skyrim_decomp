// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StrNode_dcd4e0, StrPtr_dcd4e0, Val_dcd4e0, Env_dcd4e0, Ctx_dcd4e0, VisitorBase_dcd4e0, Visitor_dcd4e0, TargetInterface_dcd4e0, Target_dcd4e0, ObjInner_dcd4e0, Obj_dcd4e0, Functiondcd4e0, MakeString_dcd4e0, ToObject_dcd4e0, g_key_dcd4e0, Free, Release, V08, V10, V18, V20, V28, V30, V38, Visit40, GetMember, unk00, refCount, node, type, unk01, mgr4F8, envF0, ctx, result, iface20, obj20, a_mgr, a_str, a_len, a_flag, a_ctx, a_env, a_visitor, a_flags, a_extra, a_key, a_val, a_self: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StrNode_dcd4e0
{
    void Free();  // 0xd0a7e0

    void Release()
    {
        if (--refCount == 0) {
            Free();
        }
    }

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(StrNode_dcd4e0, refCount) == 0x10, "StrNode_dcd4e0::refCount offset");

StrNode_dcd4e0* MakeString_dcd4e0(void* a_mgr, const char* a_str, std::uint32_t a_len, std::uint32_t a_flag);  // 0xd09b20

struct StrPtr_dcd4e0
{
    StrPtr_dcd4e0(void* a_mgr, const char* a_str, std::uint32_t a_len)
        : node(MakeString_dcd4e0(a_mgr, a_str, a_len, 0))
    {
        ++node->refCount;
    }

    ~StrPtr_dcd4e0()
    {
        node->Release();
    }

    StrNode_dcd4e0* node;  // 00
};

struct Val_dcd4e0
{
    Val_dcd4e0() : type(0) {}
    ~Val_dcd4e0();  // 0xd0be30

    std::uint8_t type;        // 00
    std::uint8_t unk01[0x1F]; // 01
};
static_assert(sizeof(Val_dcd4e0) == 0x20, "Val_dcd4e0 size");

struct Env_dcd4e0
{
    std::uint8_t unk00[0x4F8];  // 00
    void*        mgr4F8;        // 4F8
};
static_assert(offsetof(Env_dcd4e0, mgr4F8) == 0x4F8, "Env_dcd4e0::mgr4F8 offset");

struct Ctx_dcd4e0
{
    std::uint8_t unk00[0xF0];  // 00
    Env_dcd4e0*  envF0;        // F0
};
static_assert(offsetof(Ctx_dcd4e0, envF0) == 0xF0, "Ctx_dcd4e0::envF0 offset");

class VisitorBase_dcd4e0
{
public:
    virtual ~VisitorBase_dcd4e0() {}
};

class Visitor_dcd4e0 : public VisitorBase_dcd4e0
{
public:
    explicit Visitor_dcd4e0(Ctx_dcd4e0* a_ctx) : ctx(a_ctx), result(nullptr) {}
    ~Visitor_dcd4e0() override {}

    Ctx_dcd4e0* ctx;     // 08
    void*       result;  // 10
};
static_assert(sizeof(Visitor_dcd4e0) == 0x18, "Visitor_dcd4e0 size");

class TargetInterface_dcd4e0
{
public:
    virtual ~TargetInterface_dcd4e0();
    virtual void V08();
    virtual void V10();
    virtual void V18();
    virtual void V20();
    virtual void V28();
    virtual void V30();
    virtual void V38();
    virtual void Visit40(Env_dcd4e0** a_env, VisitorBase_dcd4e0* a_visitor, std::uint32_t a_flags, void* a_extra);  // 40
};

struct Target_dcd4e0
{
    std::uint8_t           unk00[0x20];  // 00
    TargetInterface_dcd4e0 iface20;      // 20
};
static_assert(offsetof(Target_dcd4e0, iface20) == 0x20, "Target_dcd4e0::iface20 offset");

struct ObjInner_dcd4e0
{
    void GetMember(Ctx_dcd4e0* a_ctx, const StrPtr_dcd4e0& a_key, Val_dcd4e0* a_val);  // 0xd12890
};

struct Obj_dcd4e0
{
    std::uint8_t    unk00[0x20];  // 00
    ObjInner_dcd4e0 obj20;        // 20
};
static_assert(offsetof(Obj_dcd4e0, obj20) == 0x20, "Obj_dcd4e0::obj20 offset");

extern const char g_key_dcd4e0[];  // 0x1905a90

Target_dcd4e0*  ToObject_dcd4e0(const Val_dcd4e0* a_val, Ctx_dcd4e0* a_ctx);  // 0xd0e3b0

// Looks up a named member on a_self->obj20, converts it to a target object, visits it, and returns the visitor result.
void* Functiondcd4e0(Obj_dcd4e0* a_self, Ctx_dcd4e0* a_ctx);  // compared: 0xdcd4e0
