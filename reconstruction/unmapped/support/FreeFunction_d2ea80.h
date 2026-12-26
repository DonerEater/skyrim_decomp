// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Name_d2ea80, PropFlags_d2ea80, Val_d2ea80, Env_d2ea80, ObjBase_d2ea80, TypeA_d2ea80, TypeB_d2ea80, ScopeEntry_d2ea80, ScopeStack_d2ea80, Functiond2ea80: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Name_d2ea80 {
    std::uint64_t unk00;
};

struct PropFlags_d2ea80 {
    PropFlags_d2ea80() : flags00(0u) {}

    std::uint8_t flags00;
};
static_assert(sizeof(PropFlags_d2ea80) == 0x01, "PropFlags_d2ea80 size");

struct Val_d2ea80 {
    Val_d2ea80() : type00(0u) {}
    ~Val_d2ea80();

    Val_d2ea80& Assign_d0be80(const Val_d2ea80& rhs);

    std::uint8_t type00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
};
static_assert(sizeof(Val_d2ea80) == 0x20, "Val_d2ea80 size");

struct Env_d2ea80;

struct ObjBase_d2ea80 {
    virtual void Slot00();
    virtual void Slot08();
    virtual void Slot10();
    virtual bool SetMember18(Env_d2ea80* env, const Name_d2ea80& name, const Val_d2ea80& val, const PropFlags_d2ea80& flags);
    virtual bool GetMember20(Env_d2ea80* env, const Name_d2ea80& name, Val_d2ea80* out);
};

struct TypeA_d2ea80 {
    std::uint8_t unk00[0x20];
    ObjBase_d2ea80 base20;
};
static_assert(offsetof(TypeA_d2ea80, base20) == 0x20, "TypeA_d2ea80 base20 offset");

struct TypeB_d2ea80 {
    std::uint8_t unk00[0x98];
    ObjBase_d2ea80 base98;
};
static_assert(offsetof(TypeB_d2ea80, base98) == 0x98, "TypeB_d2ea80 base98 offset");

struct ScopeEntry_d2ea80 {
    bool IsTypeA() const
    {
        return (flags08 >> 31) & 1u;
    }

    ObjBase_d2ea80* GetTarget() const
    {
        if (IsTypeA()) {
            TypeA_d2ea80* const a = static_cast<TypeA_d2ea80*>(ptr00);
            return (a != nullptr) ? &a->base20 : nullptr;
        }
        TypeB_d2ea80* const b = static_cast<TypeB_d2ea80*>(ptr00);
        return (b != nullptr) ? &b->base98 : nullptr;
    }

    void* ptr00;
    std::uint32_t flags08;
    std::uint32_t unk0C;
};
static_assert(sizeof(ScopeEntry_d2ea80) == 0x10, "ScopeEntry_d2ea80 size");

struct ScopeStack_d2ea80 {
    ScopeEntry_d2ea80* data00;
    std::size_t size08;
};
static_assert(offsetof(ScopeStack_d2ea80, size08) == 0x08, "ScopeStack_d2ea80 size08 offset");

struct Env_d2ea80 {
    Val_d2ea80* FindLocal_d248c0(const Name_d2ea80& name);

    std::uint8_t unk00[0xE8];
    TypeB_d2ea80* targetE8;
};
static_assert(offsetof(Env_d2ea80, targetE8) == 0xE8, "Env_d2ea80 targetE8 offset");

void Functiond2ea80(Env_d2ea80* env, const Name_d2ea80& name, const Val_d2ea80& val, const ScopeStack_d2ea80* scopeStack);  // compared: 0xd2ea80
