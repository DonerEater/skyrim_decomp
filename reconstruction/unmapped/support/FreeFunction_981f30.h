// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Derived981f30, MemMgr981f30, ScrapPool981f30, RefObj981f30, RefPtr981f30, Sub28_981f30, ArrBase981f30, Arr981f30, InitMemMgr981f30, ReleaseBuf981f30, GetMemMgr981f30, g_memMgr_981f30, g_memMgrState_981f30, GetScrapPool, Free, refCount08, VFunc08, ptr00, size00, data08, base18, arr08, sub28, ref40: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ScrapPool981f30
{
    // Releases a_block back to this scrap pool.
    void Free(void* a_block);
};

struct MemMgr981f30
{
    std::uint8_t unk00[0x08];

    // Returns the scrap pool associated with this memory manager.
    ScrapPool981f30* GetScrapPool(bool a_flag);
};

extern MemMgr981f30 g_memMgr_981f30;
extern std::uint32_t g_memMgrState_981f30;

// Initializes the global memory manager instance when its state is not ready.
extern void InitMemMgr981f30(MemMgr981f30* a_mgr, std::uint32_t* a_state);

// Returns the initialized global memory manager singleton.
inline MemMgr981f30* GetMemMgr981f30()
{
    if (g_memMgrState_981f30 != 2u) {
        InitMemMgr981f30(&g_memMgr_981f30, &g_memMgrState_981f30);
    }
    return &g_memMgr_981f30;
}

struct RefObj981f30
{
    virtual void V00();
    // Virtual release callback at vtable offset 0x08 invoked when refCount08 drops to zero.
    virtual void VFunc08();

    long refCount08;
};
static_assert(offsetof(RefObj981f30, refCount08) == 0x08, "RefObj981f30::refCount08 offset");

struct RefPtr981f30
{
    RefObj981f30* ptr00;

    // Decrements the reference count of ptr00 and invokes VFunc08 if it reaches zero.
    ~RefPtr981f30()
    {
        RefObj981f30* obj = ptr00;
        if (obj != nullptr) {
            // Atomic reference-count decrement for intrusive shared pointer release.
            std::uint32_t count = static_cast<std::uint32_t>(_InterlockedDecrement(&obj->refCount08));
            if (count == 0u) {
                obj->VFunc08();
            }
        }
    }
};
static_assert(offsetof(RefPtr981f30, ptr00) == 0x00, "RefPtr981f30::ptr00 offset");
static_assert(sizeof(RefPtr981f30) == 0x08, "RefPtr981f30 size");

struct Sub28_981f30
{
    std::uint8_t unk00[0x18];

    // Destroys Sub28_981f30.
    ~Sub28_981f30();
};
static_assert(sizeof(Sub28_981f30) == 0x18, "Sub28_981f30 size");

struct ArrBase981f30
{
    std::uint32_t size00;

    // Destroys the base array count object.
    ~ArrBase981f30();
};
static_assert(offsetof(ArrBase981f30, size00) == 0x00, "ArrBase981f30::size00 offset");

struct Arr981f30;

// Releases the backing storage of a_arr.
extern void ReleaseBuf981f30(Arr981f30* a_arr);

struct Arr981f30
{
    std::uint8_t unk00[0x08];
    void** data08;
    std::uint8_t unk10[0x08];
    ArrBase981f30 base18;
    std::uint32_t unk1C;

    // Releases backing storage if non-null and resets the element count to zero.
    ~Arr981f30()
    {
        if (data08 != nullptr) {
            ReleaseBuf981f30(this);
            base18.size00 = 0u;
        }
    }
};
static_assert(offsetof(Arr981f30, data08) == 0x08, "Arr981f30::data08 offset");
static_assert(offsetof(Arr981f30, base18) == 0x18, "Arr981f30::base18 offset");
static_assert(sizeof(Arr981f30) == 0x20, "Arr981f30 size");

struct Derived981f30
{
    Arr981f30 arr08;
    Sub28_981f30 sub28;
    RefPtr981f30 ref40;

    // Frees all element blocks in arr08 via the scrap pool and destroys subobjects.
    virtual ~Derived981f30();
};
static_assert(offsetof(Derived981f30, arr08) == 0x08, "Derived981f30::arr08 offset");
static_assert(offsetof(Derived981f30, sub28) == 0x28, "Derived981f30::sub28 offset");
static_assert(offsetof(Derived981f30, ref40) == 0x40, "Derived981f30::ref40 offset");
static_assert(sizeof(Derived981f30) == 0x48, "Derived981f30 size");
