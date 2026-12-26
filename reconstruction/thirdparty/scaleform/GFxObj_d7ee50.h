// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// GFxObj_d7ee50, GlobalHeap_d7ee50, g_globalHeap_d7ee50, RefObj_d7ee50, RefPtr_d7ee50, GString_d7ee50, KeyDataBase_d7ee50, KeyData_d7ee50, KeyInterface_d7ee50, g_keyInterface_d7ee50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct GlobalHeap_d7ee50
{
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
    virtual void* Alloc(std::size_t size, std::size_t align);
};

extern GlobalHeap_d7ee50* g_globalHeap_d7ee50;

struct RefObj_d7ee50
{
    // Increments the reference count (out of line).
    void AddRef();

    // Decrements the reference count (out of line).
    void Release();

    std::uint64_t unk00;
};

struct RefPtr_d7ee50
{
    // Initializes an empty smart pointer.
    inline RefPtr_d7ee50() : ptr(nullptr) {}

    // Replaces the stored object with p, updating reference counts.
    inline void Set(RefObj_d7ee50* p)
    {
        if (p != nullptr) {
            p->AddRef();
        }
        if (ptr != nullptr) {
            ptr->Release();
        }
        ptr = p;
    }

    RefObj_d7ee50* ptr;
};

struct GString_d7ee50
{
    // Default-constructs an empty Scaleform string (out of line).
    GString_d7ee50();

    // Assigns a C string value (out of line).
    void Assign(const char* text);

    std::uint64_t bits;
};

struct KeyDataBase_d7ee50
{
    virtual void Slot00();

    // Initializes the base reference count to 1.
    inline KeyDataBase_d7ee50() : refCount(1) {}

    // Decrements the reference count (out of line).
    void Release();

    // volatile: reference count is shared and updated atomically across threads.
    volatile long refCount;
};

struct KeyData_d7ee50 : public KeyDataBase_d7ee50
{
    // Constructs a resource key data object from name, userData, and three referenced objects.
    inline KeyData_d7ee50(const char* name, void* userData, RefObj_d7ee50* a, RefObj_d7ee50* b, RefObj_d7ee50* c)
    {
        text.Assign(name);
        unk20 = userData;
        ptr18.Set(a);
        ptr28.Set(b);
        ptr30.Set(c);
    }

    // Allocates from the global heap with zero alignment parameter.
    static inline void* operator new(std::size_t size)
    {
        return g_globalHeap_d7ee50->Alloc(size, 0);
    }

    GString_d7ee50 text;
    RefPtr_d7ee50 ptr18;
    void* unk20;
    RefPtr_d7ee50 ptr28;
    RefPtr_d7ee50 ptr30;
};
static_assert(sizeof(KeyData_d7ee50) == 0x38, "KeyData_d7ee50 is 0x38 bytes");

struct KeyInterface_d7ee50
{
    std::uint64_t unk00;
};

extern KeyInterface_d7ee50 g_keyInterface_d7ee50;

struct GFxObj_d7ee50
{
    // Initializes the key with its interface and data pointer (out of line).
    void Init(KeyInterface_d7ee50* iface, KeyData_d7ee50* data);

    // Allocates and initializes a KeyData_d7ee50, binds it to this key, and releases the temporary ref.
    GFxObj_d7ee50* CreateKey(const char* name, void* userData, RefObj_d7ee50* a, RefObj_d7ee50* b, RefObj_d7ee50* c);

    std::uint64_t unk00;
};
