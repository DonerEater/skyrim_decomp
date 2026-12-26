// Source exposure: binary-analysis (the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiond0bb00, RefNode_d0bb00, FunctionRef_d0bb00, ObjectInterface_d0bb00, Object_d0bb00, Value_d0bb00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct RefNode_d0bb00 {
    void ReleaseInternal();  // callee: 0xcf6c80

    void AddRef()
    {
        refCount10 = (refCount10 + 1u) & 0x8FFFFFFFu;
    }

    void Release()
    {
        if ((refCount10 & 0x3FFFFFFu) != 0u) {
            --refCount10;
            ReleaseInternal();
        }
    }

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint32_t refCount10;
    std::uint32_t unk14;
};
static_assert(offsetof(RefNode_d0bb00, refCount10) == 0x10, "RefNode_d0bb00::refCount10 offset");
static_assert(sizeof(RefNode_d0bb00) == 0x18, "RefNode_d0bb00 size");

struct FunctionRef_d0bb00 {
    FunctionRef_d0bb00(const FunctionRef_d0bb00& other)
    {
        flags10 = 0;
        func00 = other.func00;
        if (func00 != nullptr) {
            func00->AddRef();
        }
        localFrame08 = nullptr;
        if (other.localFrame08 != nullptr) {
            SetLocalFrame(other.localFrame08, (other.flags10 & 1u) != 0u);
        }
    }

    ~FunctionRef_d0bb00()
    {
        if ((flags10 & 2u) == 0u && func00 != nullptr) {
            func00->Release();
        }
        func00 = nullptr;
        if ((flags10 & 1u) == 0u && localFrame08 != nullptr) {
            localFrame08->Release();
        }
    }

    void SetLocalFrame(RefNode_d0bb00* frame, bool weak);  // callee: 0xd17890

    RefNode_d0bb00* func00;
    RefNode_d0bb00* localFrame08;
    std::uint8_t flags10;
};
static_assert(offsetof(FunctionRef_d0bb00, localFrame08) == 0x08, "FunctionRef_d0bb00::localFrame08 offset");
static_assert(offsetof(FunctionRef_d0bb00, flags10) == 0x10, "FunctionRef_d0bb00::flags10 offset");
static_assert(sizeof(FunctionRef_d0bb00) == 0x18, "FunctionRef_d0bb00 size");

struct ObjectInterface_d0bb00 {
    virtual void Slot00();
    virtual void Slot01();
    virtual std::uint32_t GetObjectType();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual FunctionRef_d0bb00 ToFunction();
};

struct Object_d0bb00 : RefNode_d0bb00 {
    std::uint64_t unk18;
    ObjectInterface_d0bb00 iface20;
};
static_assert(offsetof(Object_d0bb00, iface20) == 0x20, "Object_d0bb00::iface20 offset");

struct Value_d0bb00 {
    void InitFunction(const FunctionRef_d0bb00& func)
    {
        new (&funcRef08) FunctionRef_d0bb00(func);
    }

    std::uint8_t type00;
    union {
        Object_d0bb00* object08;
        FunctionRef_d0bb00 funcRef08;
    };
};
static_assert(offsetof(Value_d0bb00, object08) == 0x08, "Value_d0bb00::object08 offset");

Value_d0bb00* Functiond0bb00(Value_d0bb00* self, Object_d0bb00* obj);  // compared: 0xd0bb00
