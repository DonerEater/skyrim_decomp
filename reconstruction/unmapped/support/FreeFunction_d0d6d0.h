// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Obj_d0d6d0, ObjInterface_d0d6d0, FuncRefStorage_d0d6d0, FuncRef_d0d6d0, Value_d0d6d0, DropRefs_d0cd70, SetLocalFrame_d17890, ReleaseSlow_cf6c80, Functiond0d6d0, Slot00, Slot01, GetObjectType, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, ToFunction, unk00, refCount, unk14, iface, AddRef, Release, func, localFrame, flags, type, objectValue, funcValue, SetAsFunction, a_obj, a_val, a_dst, a_frame, a_weak, a_other, a_func: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

struct Obj_d0d6d0;
struct FuncRefStorage_d0d6d0;
struct FuncRef_d0d6d0;
struct Value_d0d6d0;

void DropRefs_d0cd70(Value_d0d6d0* a_val);                                                  // external: 0xd0cd70
void SetLocalFrame_d17890(FuncRefStorage_d0d6d0* a_dst, Obj_d0d6d0* a_frame, bool a_weak);  // external: 0xd17890
void ReleaseSlow_cf6c80(Obj_d0d6d0* a_obj);                                                 // external: 0xcf6c80

class ObjInterface_d0d6d0
{
public:
    virtual void           Slot00();         // 00
    virtual void           Slot01();         // 08
    virtual std::uint32_t  GetObjectType();  // 10
    virtual void           Slot03();         // 18
    virtual void           Slot04();         // 20
    virtual void           Slot05();         // 28
    virtual void           Slot06();         // 30
    virtual void           Slot07();         // 38
    virtual void           Slot08();         // 40
    virtual void           Slot09();         // 48
    virtual void           Slot0A();         // 50
    virtual void           Slot0B();         // 58
    virtual FuncRef_d0d6d0 ToFunction();     // 60
};
static_assert(sizeof(ObjInterface_d0d6d0) == 0x08, "ObjInterface_d0d6d0 size");

struct Obj_d0d6d0
{
    void AddRef()
    {
        refCount = (refCount + 1) & 0x8FFFFFFFu;
    }

    void Release()
    {
        if ((refCount & 0x3FFFFFFu) != 0) {
            --refCount;
            ReleaseSlow_cf6c80(this);
        }
    }

    std::uint8_t        unk00[0x10];  // 00
    std::uint32_t       refCount;     // 10
    std::uint8_t        unk14[0x0C];  // 14
    ObjInterface_d0d6d0 iface;        // 20
};
static_assert(offsetof(Obj_d0d6d0, refCount) == 0x10, "Obj_d0d6d0::refCount offset");
static_assert(offsetof(Obj_d0d6d0, iface) == 0x20, "Obj_d0d6d0::iface offset");

struct FuncRefStorage_d0d6d0
{
    Obj_d0d6d0*  func;        // 00
    Obj_d0d6d0*  localFrame;  // 08
    std::uint8_t flags;       // 10
};
static_assert(sizeof(FuncRefStorage_d0d6d0) == 0x18, "FuncRefStorage_d0d6d0 size");

struct FuncRef_d0d6d0 : public FuncRefStorage_d0d6d0
{
    FuncRef_d0d6d0(const FuncRef_d0d6d0& a_other)
    {
        flags = 0;
        func = a_other.func;
        if (func != nullptr) {
            func->AddRef();
        }
        localFrame = nullptr;
        if (a_other.localFrame != nullptr) {
            SetLocalFrame_d17890(this, a_other.localFrame, (a_other.flags & 1) != 0);
        }
    }

    ~FuncRef_d0d6d0()
    {
        if ((flags & 2) == 0 && func != nullptr) {
            func->Release();
        }
        func = nullptr;
        if ((flags & 1) == 0 && localFrame != nullptr) {
            localFrame->Release();
        }
    }
};
static_assert(sizeof(FuncRef_d0d6d0) == 0x18, "FuncRef_d0d6d0 size");

struct Value_d0d6d0
{
    void SetAsFunction(const FuncRef_d0d6d0& a_func)
    {
        if (type != 8 || funcValue.func != a_func.func) {
            DropRefs_d0cd70(this);
            type = 8;
            new (&funcValue) FuncRef_d0d6d0(a_func);
        }
    }

    std::uint8_t type;  // 00
    union
    {
        Obj_d0d6d0*           objectValue;  // 08
        FuncRefStorage_d0d6d0 funcValue;    // 08
    };
};
static_assert(offsetof(Value_d0d6d0, objectValue) == 0x08, "Value_d0d6d0::objectValue offset");
static_assert(sizeof(Value_d0d6d0) == 0x20, "Value_d0d6d0 size");

void Functiond0d6d0(Value_d0d6d0* a_val, Obj_d0d6d0* a_obj);  // compared: 0xd0d6d0
