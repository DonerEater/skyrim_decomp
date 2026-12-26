// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// TexData_1173510, TexRes_1173510, TexFactory_1173510, TexFactoryPtr_1173510, OutBase_1173510, OutObj_1173510, OutPtr_1173510, SubMgr_1173510, Mgr_1173510, Renderer_1173510, Owner_1173510, CreateTexture, ConvertTexture, Function1173510, g_renderer_3331f40, g_mgr_369b060: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// COM-like subresource released via vtable slot 2.
struct TexRes_1173510
{
    virtual void Slot00();  // 00
    virtual void Slot01();  // 08
    virtual void Slot02();  // 10
};

// 0x28-byte texture renderer data returned by CreateTexture_100de60.
struct TexData_1173510
{
    static void operator delete(void* a_ptr, std::size_t a_size);  // external: 0x15a743c

    // Releases any non-null texture subresources held by the descriptor.
    ~TexData_1173510()
    {
        if (res00 != nullptr) {
            res00->Slot02();
        }
        if (res08 != nullptr) {
            res08->Slot02();
        }
        if (res10 != nullptr) {
            res10->Slot02();
        }
    }

    TexRes_1173510* res00;  // 00
    TexRes_1173510* res08;  // 08
    TexRes_1173510* res10;  // 10
    std::uint64_t unk18;    // 18
    std::uint64_t unk20;    // 20
};
static_assert(sizeof(TexData_1173510) == 0x28, "TexData_1173510 size");

// Output base class managed by OutPtr_1173510 with deleting destructor at slot 0.
struct OutBase_1173510
{
    virtual ~OutBase_1173510();  // 00

    // volatile: atomic reference count modified via interlocked intrinsics.
    volatile std::uint32_t refCount;  // 08
};
static_assert(offsetof(OutBase_1173510, refCount) == 0x8, "OutBase_1173510::refCount offset");

// Output object managed by OutPtr_1173510 with Slot0C at +0x60.
struct OutObj_1173510 : public OutBase_1173510
{
    virtual void Slot01();      // 08
    virtual void Slot02();      // 10
    virtual void Slot03();      // 18
    virtual void Slot04();      // 20
    virtual void Slot05();      // 28
    virtual void Slot06();      // 30
    virtual void Slot07();      // 38
    virtual void Slot08();      // 40
    virtual void Slot09();      // 48
    virtual void Slot0A();      // 50
    virtual void Slot0B();      // 58
    virtual void Slot0C(TexRes_1173510* a_res, std::uint32_t a_flags);  // 60
};

// Smart pointer managing OutBase_1173510 or OutObj_1173510.
template <class T>
struct OutPtr_1173510
{
    // Initializes the smart pointer from a raw pointer.
    OutPtr_1173510(T* a_ptr = nullptr) : ptr(a_ptr) {}

    // Retains a shared reference when copying from the same pointer type.
    OutPtr_1173510(const OutPtr_1173510& a_other) : ptr(a_other.ptr)
    {
        if (ptr != nullptr) {
            // volatile: atomic increment requires a volatile long pointer.
            _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ptr->refCount), 1);
        }
    }

    // Retains a shared reference when converting from a derived pointer type.
    template <class U>
    OutPtr_1173510(const OutPtr_1173510<U>& a_other)
    {
        if (a_other.ptr != nullptr) {
            // volatile: atomic increment requires a volatile long pointer.
            _InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&a_other.ptr->refCount), 1);
        }
        ptr = a_other.ptr;
    }

    // Releases the held reference and deletes on last reference.
    ~OutPtr_1173510()
    {
        if (ptr != nullptr) {
            // volatile: atomic decrement requires a volatile long pointer.
            if (_InterlockedExchangeAdd(reinterpret_cast<volatile long*>(&ptr->refCount), -1) == 1) {
                delete ptr;
            }
        }
    }

    T* ptr;  // 00
};

// Scaleform-counted factory object at [[g_mgr_369b060 + 0x10]] + 0x18.
struct TexFactory_1173510
{
    virtual void Slot00();             // 00
    virtual void Slot01();             // 08
    virtual OutObj_1173510* Create();  // 10

    void AddRef();   // external: 0xcf31e0
    void Release();  // external: 0xcf3250
};

// Smart pointer managing TexFactory_1173510 via AddRef/Release.
struct TexFactoryPtr_1173510
{
    // Retains a non-null texture factory pointer on construction.
    explicit TexFactoryPtr_1173510(TexFactory_1173510* a_ptr)
    {
        if (a_ptr != nullptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    // Releases the retained texture factory pointer on destruction.
    ~TexFactoryPtr_1173510()
    {
        if (ptr != nullptr) {
            ptr->Release();
        }
    }

    TexFactory_1173510* ptr;  // 00
};

struct SubMgr_1173510
{
    std::uint8_t unk00[0x18];       // 00
    TexFactory_1173510* factory18;  // 18
};

struct Mgr_1173510
{
    std::uint8_t unk00[0x10];  // 00
    SubMgr_1173510** sub10;    // 10
};

struct Renderer_1173510
{
    TexData_1173510* CreateTexture(std::uint32_t a_width, std::uint32_t a_height, void* a_data,
                                   std::uint32_t a_usage, std::uint32_t a_format, bool a_unordered);  // external: 0x100de60
    TexRes_1173510* ConvertTexture(TexData_1173510* a_tex);                                           // external: 0x10108d0
};

extern Renderer_1173510 g_renderer_3331f40;  // data: 0x143331f40
extern Mgr_1173510* g_mgr_369b060;           // data: 0x14369b060

struct Owner_1173510
{
    OutPtr_1173510<OutBase_1173510> Function1173510(void* a_arg3, std::uint32_t a_width, std::uint32_t a_height);  // compared: 0x1173510
};
