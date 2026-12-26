// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functiond12430, Ifaced12430, Entryd12430, GPtrd12430, Listd12430, Ownerd12430, AddRef, Release, ReleaseSlow, Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, CallSlot12, unk00, refCount10, unk14, unk18, iface20, ptr, data00, count08, list38, a_self, a_arg1, a_arg2, a_flag, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Ifaced12430
{
public:
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
    virtual void Slot03();  // 18
    virtual void Slot04();  // 20
    virtual void Slot05();  // 28
    virtual void Slot06();  // 30
    virtual void Slot07();  // 38
    virtual void Slot08();  // 40
    virtual void Slot09();  // 48
    virtual void Slot0A();  // 50
    virtual void Slot0B();  // 58
    virtual void Slot0C();  // 60
    virtual void Slot0D();  // 68
    virtual void Slot0E();  // 70
    virtual void Slot0F();  // 78
    virtual void Slot10();  // 80
    virtual void Slot11();  // 88
    virtual bool CallSlot12(void* a_arg1, void* a_arg2, bool a_flag);  // 90
};

struct Entryd12430
{
    void ReleaseSlow();

    void AddRef()
    {
        refCount10 = (refCount10 + 1u) & 0x8FFFFFFFu;
    }

    void Release()
    {
        if ((refCount10 & 0x3FFFFFFu) != 0) {
            --refCount10;
            ReleaseSlow();
        }
    }

    std::uint8_t unk00[0x10];   // 00
    std::uint32_t refCount10;   // 10
    std::uint32_t unk14;        // 14
    std::uint64_t unk18;        // 18
    Ifaced12430 iface20;        // 20
};
static_assert(offsetof(Entryd12430, refCount10) == 0x10, "Entryd12430::refCount10 offset");
static_assert(offsetof(Entryd12430, iface20) == 0x20, "Entryd12430::iface20 offset");

struct GPtrd12430
{
    GPtrd12430(const GPtrd12430& a_other)
    {
        if (a_other.ptr) {
            a_other.ptr->AddRef();
        }
        ptr = a_other.ptr;
    }

    ~GPtrd12430()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    Entryd12430* ptr;  // 00
};

struct Listd12430
{
    GPtrd12430* data00;     // 00
    std::uint32_t count08;  // 08
};
static_assert(offsetof(Listd12430, count08) == 0x08, "Listd12430::count08 offset");

struct Ownerd12430
{
    std::uint8_t unk00[0x38];  // 00
    Listd12430* list38;        // 38
};
static_assert(offsetof(Ownerd12430, list38) == 0x38, "Ownerd12430::list38 offset");

bool Functiond12430(Ownerd12430* a_self, void* a_arg1, void* a_arg2);  // compared: 0xd12430
