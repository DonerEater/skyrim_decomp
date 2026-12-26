// Source exposure: binary-analysis (pinned image listing only; no community or external headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// RefObj_24c890, RefPtr_24c890, Item_24c890, Base_24c890, Singleton_24c890, g_singleton_24c890, Vfunc00, DeleteThis, IncRefCount, DecRefCount, Cleanup_24dce0, Release_24dc20, GetItems_24db10, refCount, ptr, unk00, ptr08, ptr10, unk18, flag20, unk21, arr28, a_rhs, a_self: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class RefObj_24c890
{
public:
    virtual void Vfunc00();     // +0x00
    virtual void DeleteThis();  // +0x08

    void IncRefCount()
    {
        // Reference count is updated atomically across threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Reference count is updated atomically across threads.
        const long count = _InterlockedDecrement(&refCount);
        if (count == 0) {
            DeleteThis();
        }
    }

    void Cleanup_24dce0();  // callee at 0x24dce0

    long refCount;  // 08
};
static_assert(offsetof(RefObj_24c890, refCount) == 0x08, "RefObj_24c890::refCount offset");

struct RefPtr_24c890
{
    ~RefPtr_24c890()
    {
        if (ptr != nullptr) {
            ptr->DecRefCount();
        }
    }

    RefPtr_24c890& operator=(RefObj_24c890* a_rhs)
    {
        if (ptr != a_rhs) {
            if (a_rhs != nullptr) {
                a_rhs->IncRefCount();
            }
            RefObj_24c890* const old = ptr;
            ptr = a_rhs;
            if (old != nullptr) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    RefObj_24c890* ptr;  // 00
};
static_assert(sizeof(RefPtr_24c890) == 0x08, "RefPtr_24c890 size");

struct Item_24c890
{
    void Release_24dc20();  // callee at 0x24dc20

    std::uint64_t unk00;  // 00
};

struct Singleton_24c890;

extern Singleton_24c890* g_singleton_24c890;  // data at 0x31a5000

struct Base_24c890
{
    ~Base_24c890()
    {
        g_singleton_24c890 = nullptr;
    }

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(Base_24c890) == 0x08, "Base_24c890 size");

struct Singleton_24c890 : public Base_24c890
{
    ~Singleton_24c890();  // compared: 0x24c890

    RefPtr_24c890 ptr08;     // 08
    RefPtr_24c890 ptr10;     // 10
    std::uint64_t unk18;     // 18
    bool          flag20;    // 20
    std::uint8_t  unk21[7];  // 21..27
    RefPtr_24c890 arr28[3];  // 28..3F
};
static_assert(offsetof(Singleton_24c890, ptr08) == 0x08, "Singleton_24c890::ptr08 offset");
static_assert(offsetof(Singleton_24c890, ptr10) == 0x10, "Singleton_24c890::ptr10 offset");
static_assert(offsetof(Singleton_24c890, flag20) == 0x20, "Singleton_24c890::flag20 offset");
static_assert(offsetof(Singleton_24c890, arr28) == 0x28, "Singleton_24c890::arr28 offset");

Item_24c890** GetItems_24db10(Singleton_24c890* a_self);  // callee at 0x24db10
