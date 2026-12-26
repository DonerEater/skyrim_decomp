// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GASObject_cf8630, GASObject_cf8630::SetProto, GASObject_cf8630::StoreMember, GASObject_cf8630::proto, GASObject_cf8630::kProtoValueType, GASObject_cf8630::kProtoPropFlags, GASObject_cf8630::unk08, GASObject_cf8630::Slot00, GASObject_cf8630::Slot01, GASObject_cf8630::Slot02, GASObject_cf8630::Slot03, GASObject_cf8630::Slot04, GASObject_cf8630::Slot05, GASObject_cf8630::Slot06, GASObject_cf8630::Slot07, GASObject_cf8630::Slot08, GASObject_cf8630::Slot09: GUESS(low) STANDIN
// GCObject_cf8630, GCObject_cf8630::unk00, GCObject_cf8630::refCount, GCObject_cf8630::kCountMask, GCObject_cf8630::kKeptBits, GCObject_cf8630::AddRef, GCObject_cf8630::Release, GCObject_cf8630::Release_cf6c80, GASString_cf8630, GASString_cf8630::node, GASGlobalContext_cf8630, GASGlobalContext_cf8630::unk000, GASGlobalContext_cf8630::protoName: GUESS(low) STANDIN
// GASStringContext_cf8630, GASStringContext_cf8630::globalContext, GASValue_cf8630, GASValue_cf8630::type, GASValue_cf8630::unk01, GASPropFlags_cf8630, GASPropFlags_cf8630::bits, a_context, a_proto, a_name, a_value, a_flags, a_type, a_bits: GUESS(low) STANDIN
// The class names GASObject, GASString, GASGlobalContext and GASStringContext and the member globalContext: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); SetProto and proto are Set__proto__ and __proto__ there
#pragma once

#include <cstdint>

// A collectable object. The low bits of its count word hold the reference count, the bits above them the collector state.
struct GCObject_cf8630
{
    static constexpr std::uint32_t kCountMask = 0x3FFFFFF;   // the count itself
    static constexpr std::uint32_t kKeptBits = 0x8FFFFFFF;  // what stays when a reference is taken

    void AddRef() { refCount = (refCount + 1) & kKeptBits; }

    void Release()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            Release_cf6c80();
        }
    }

    void Release_cf6c80();  // callee, declared only

    std::uint8_t unk00[0x10];  // 00
    std::uint32_t refCount;    // 10
};

struct GASString_cf8630
{
    void* node;  // 00
};

struct GASGlobalContext_cf8630
{
    std::uint8_t unk000[0x280];  // 000
    GASString_cf8630 protoName;  // 280
};

struct GASStringContext_cf8630
{
    GASGlobalContext_cf8630* globalContext;  // 00
};

struct GASValue_cf8630
{
    explicit GASValue_cf8630(std::uint8_t a_type) : type(a_type) {}
    ~GASValue_cf8630();  // callee, declared only

    std::uint8_t type;       // 00
    std::uint8_t unk01[0x1F];  // 01
};

struct GASPropFlags_cf8630
{
    explicit GASPropFlags_cf8630(std::uint8_t a_bits) : bits(a_bits) {}

    std::uint8_t bits;  // 00
};

struct GASObject_cf8630
{
    // What the prototype member is registered with.
    static constexpr std::uint8_t kProtoValueType = 10;
    static constexpr std::uint8_t kProtoPropFlags = 3;

    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void StoreMember(GASStringContext_cf8630* a_context, const GASString_cf8630& a_name,
                              const GASValue_cf8630& a_value, const GASPropFlags_cf8630& a_flags);  // 0A

    void SetProto(GASStringContext_cf8630* a_context, GCObject_cf8630* a_proto);  // compared: 0xcf8630

    std::uint64_t unk08;     // 08
    GCObject_cf8630* proto;  // 10
};
