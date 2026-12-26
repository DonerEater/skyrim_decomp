// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Heap_db32c0, Heap_db32c0::Slot01..Slot09, Heap_db32c0::Alloc, StrNode_db32c0, StrNode_db32c0::unk00, StrNode_db32c0::refCount, StrRef_db32c0, StrRef_db32c0::node, Mgr_db32c0, Mgr_db32c0::unk00, Mgr_db32c0::str10, Mgr_db32c0::unk18, Mgr_db32c0::key4F0, Mgr_db32c0::unk4F8, Mgr_db32c0::heap520, Mgr_db32c0::GetProto, Env_db32c0, Env_db32c0::mgr00, Context_db32c0, Context_db32c0::unk00, Context_db32c0::envF0, Val_db32c0, Val_db32c0::type, Val_db32c0::unk01, DestroyVal_db32c0, Flags_db32c0, Flags_db32c0::bits, PrimaryBase_db32c0, PrimaryBase_db32c0::unk08, ObjectBase_db32c0, ObjectBase_db32c0::Slot01..Slot09, ObjectBase_db32c0::SetMemberRaw, ObjectBase_db32c0::Slot0B, ObjectBase_db32c0::Slot0C, ObjectBase_db32c0::SetProto, ProtoBase_db32c0, ProtoBase_db32c0::unk28, Derived_db32c0, Derived_db32c0::name68, Functiondb32c0, a_size, a_align, a_id, a_node, a_val, a_env, a_name, a_flags, a_proto, a_ctx, a_unused: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Heap_db32c0
{
public:
    virtual ~Heap_db32c0();  // 00
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03
    virtual void Slot04();   // 04
    virtual void Slot05();   // 05
    virtual void Slot06();   // 06
    virtual void Slot07();   // 07
    virtual void Slot08();   // 08
    virtual void Slot09();   // 09
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);  // 0A
};

struct StrNode_db32c0
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(StrNode_db32c0, refCount) == 0x10, "StrNode_db32c0::refCount offset");

struct StrRef_db32c0
{
    StrNode_db32c0* node;  // 00

    explicit StrRef_db32c0(StrNode_db32c0* a_node) : node(a_node)
    {
        ++node->refCount;
    }
};

struct Mgr_db32c0
{
    std::uint8_t    unk00[0x10];   // 000
    StrNode_db32c0* str10;         // 010
    std::uint8_t    unk18[0x4D8];  // 018
    StrRef_db32c0   key4F0;        // 4F0
    std::uint8_t    unk4F8[0x28];  // 4F8
    Heap_db32c0*    heap520;       // 520

    void* GetProto(std::uint32_t a_id);
};
static_assert(offsetof(Mgr_db32c0, str10) == 0x10, "Mgr_db32c0::str10 offset");
static_assert(offsetof(Mgr_db32c0, key4F0) == 0x4F0, "Mgr_db32c0::key4F0 offset");
static_assert(offsetof(Mgr_db32c0, heap520) == 0x520, "Mgr_db32c0::heap520 offset");

struct Env_db32c0
{
    Mgr_db32c0* mgr00;  // 00
};

struct Context_db32c0
{
    std::uint8_t unk00[0xF0];  // 00
    Env_db32c0   envF0;        // F0
};
static_assert(offsetof(Context_db32c0, envF0) == 0xF0, "Context_db32c0::envF0 offset");

struct Val_db32c0;
void DestroyVal_db32c0(Val_db32c0* a_val);

struct Val_db32c0
{
    std::uint8_t type;         // 00
    std::uint8_t unk01[0x1F];  // 01

    Val_db32c0() : type(0x0A) {}
    ~Val_db32c0() { DestroyVal_db32c0(this); }
};
static_assert(sizeof(Val_db32c0) == 0x20, "Val_db32c0 size");

struct Flags_db32c0
{
    std::uint8_t bits;  // 00
};

class PrimaryBase_db32c0
{
public:
    virtual ~PrimaryBase_db32c0();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(PrimaryBase_db32c0) == 0x20, "PrimaryBase_db32c0 size");

class ObjectBase_db32c0
{
public:
    virtual ~ObjectBase_db32c0();  // 00
    virtual void Slot01();         // 01
    virtual void Slot02();         // 02
    virtual void Slot03();         // 03
    virtual void Slot04();         // 04
    virtual void Slot05();         // 05
    virtual void Slot06();         // 06
    virtual void Slot07();         // 07
    virtual void Slot08();         // 08
    virtual void Slot09();         // 09
    virtual bool SetMemberRaw(Env_db32c0* a_env, const StrRef_db32c0* a_name, const Val_db32c0* a_val, const Flags_db32c0* a_flags);  // 0A
    virtual void Slot0B();         // 0B
    virtual void Slot0C();         // 0C
    virtual void SetProto(Env_db32c0* a_env, void* a_proto);  // 0D
};

class ProtoBase_db32c0 : public PrimaryBase_db32c0, public ObjectBase_db32c0
{
public:
    explicit ProtoBase_db32c0(Context_db32c0* a_ctx);

    std::uint8_t unk28[0x40];  // 28
};
static_assert(sizeof(ProtoBase_db32c0) == 0x68, "ProtoBase_db32c0 size");

class Derived_db32c0 : public ProtoBase_db32c0
{
public:
    explicit Derived_db32c0(Context_db32c0* a_ctx)
        : ProtoBase_db32c0(a_ctx)
        , name68(a_ctx->envF0.mgr00->str10)
    {
        void* const        proto = a_ctx->envF0.mgr00->GetProto(3);
        ObjectBase_db32c0* base = this;
        base->SetProto(&a_ctx->envF0, proto);
    }

    StrRef_db32c0 name68;  // 68
};
static_assert(sizeof(Derived_db32c0) == 0x70, "Derived_db32c0 size");

Derived_db32c0* Functiondb32c0(void* a_unused, Context_db32c0* a_ctx);  // compared: 0xdb32c0
