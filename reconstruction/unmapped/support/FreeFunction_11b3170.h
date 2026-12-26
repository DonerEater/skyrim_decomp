// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function11b3170, Owner_11b3170, Renderer_11b3170, RefObj_11b3170, RefPtr_11b3170, RefArray_11b3170, SubTarget_11b3170, Sub58_11b3170, Sub80_11b3170, MemMgr_11b3170, g_renderer_11b3170, g_memMgr_11b3170, g_memMgrState_11b3170, Release100f190, Slot00, DeleteThis, DecRefCount, Free, Clear, Slot08, VFunc10, SetUpOnce, Deallocate, Instance, ptr, refCount, data, capacity, size, sub08, count18, unk00, unk08, unk0C, unk10, unk14, unk18, unk1C, unk38, unk40, unk58, unk60, a_self, a_item, a_state, a_ptr, a_aligned: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// Renderer singleton receiving entry releases during teardown.
struct Renderer_11b3170
{
    void Release100f190(void* a_item);  // external: 0x100f190
};

extern Renderer_11b3170 g_renderer_11b3170;  // data at 0x143331f40

// Intrusively reference-counted element held by RefArray_11b3170.
class RefObj_11b3170
{
public:
    virtual void Slot00();      // 00
    virtual void DeleteThis();  // 01 (0x08)

    // Decrements the reference count atomically and deletes when reaching zero.
    void DecRefCount()
    {
        // Reference counts are updated atomically across engine threads.
        long count = _InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    // volatile: changed only through the interlocked intrinsics.
    volatile std::uint32_t refCount;  // 08
    std::uint32_t          unk0C;     // 0C
};
static_assert(offsetof(RefObj_11b3170, refCount) == 0x08, "RefObj_11b3170::refCount offset");
static_assert(sizeof(RefObj_11b3170) == 0x10, "RefObj_11b3170 size");

// Smart pointer wrapper releasing its target on destruction.
struct RefPtr_11b3170
{
    // Releases the held reference on destruction.
    ~RefPtr_11b3170()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    RefObj_11b3170* ptr;  // 00
};
static_assert(sizeof(RefPtr_11b3170) == 0x08, "RefPtr_11b3170 size");

// Engine array holding reference-counted pointers at +0x40.
struct RefArray_11b3170
{
    void Free();  // external: 0xce0ed0

    // Destroys active elements and releases array storage.
    void Clear()
    {
        if (data) {
            if (size != 0) {
                RefPtr_11b3170* it = data;
                for (std::size_t count = size; count != 0; --count, ++it) {
                    it->~RefPtr_11b3170();
                }
            }
            Free();
            size = 0;
        }
    }

    RefPtr_11b3170* data;      // 00
    std::uint32_t   capacity;  // 08
    std::uint32_t   unk0C;     // 0C
    std::uint32_t   size;      // 10
    std::uint32_t   unk14;     // 14
};
static_assert(sizeof(RefArray_11b3170) == 0x18, "RefArray_11b3170 size");

// Virtual target interface invoked at slot +0x10 before freeing Sub58/Sub80.
struct SubTarget_11b3170
{
    virtual void Slot00();   // 00
    virtual void Slot08();   // 01
    virtual void VFunc10();  // 02 (0x10)
};

// Owned sub-object of size 0x68 at Owner_11b3170::unk58.
struct Sub58_11b3170
{
    std::uint8_t       unk00[0x08];  // 00
    SubTarget_11b3170* sub08;        // 08
    std::uint8_t       unk10[0x58];  // 10
};
static_assert(offsetof(Sub58_11b3170, sub08) == 0x08, "Sub58_11b3170::sub08 offset");
static_assert(sizeof(Sub58_11b3170) == 0x68, "Sub58_11b3170 size");

// Owned sub-object of size 0x80 at Owner_11b3170::unk60.
struct Sub80_11b3170
{
    std::uint8_t       unk00[0x08];  // 00
    SubTarget_11b3170* sub08;        // 08
    std::uint8_t       unk10[0x70];  // 10
};
static_assert(offsetof(Sub80_11b3170, sub08) == 0x08, "Sub80_11b3170::sub08 offset");
static_assert(sizeof(Sub80_11b3170) == 0x80, "Sub80_11b3170 size");

// Process memory manager wrapper for deallocating the owner block.
struct MemMgr_11b3170
{
    void SetUpOnce(std::uint32_t* a_state);               // external: 0xcde810
    void Deallocate(void* a_ptr, bool a_aligned);         // external: 0xcde6a0

    static MemMgr_11b3170& Instance();
};

extern MemMgr_11b3170 g_memMgr_11b3170;       // data at 0x14369a810
extern std::uint32_t  g_memMgrState_11b3170;  // data at 0x14369ac98

// Returns the memory manager singleton after ensuring one-time setup.
inline MemMgr_11b3170& MemMgr_11b3170::Instance()
{
    if (g_memMgrState_11b3170 != 2) {
        g_memMgr_11b3170.SetUpOnce(&g_memMgrState_11b3170);
    }
    return g_memMgr_11b3170;
}

// Composite object torn down and returned to the memory manager by Function11b3170.
struct Owner_11b3170
{
    std::uint8_t   unk00[0x18];  // 00
    std::uint32_t  count18;      // 18
    std::uint32_t  unk1C;        // 1C
    std::uint8_t   unk20[0x18];  // 20
    void**         unk38;        // 38
    RefArray_11b3170 unk40;      // 40
    Sub58_11b3170* unk58;        // 58
    Sub80_11b3170* unk60;        // 60
};
static_assert(offsetof(Owner_11b3170, count18) == 0x18, "Owner_11b3170::count18 offset");
static_assert(offsetof(Owner_11b3170, unk38) == 0x38, "Owner_11b3170::unk38 offset");
static_assert(offsetof(Owner_11b3170, unk40) == 0x40, "Owner_11b3170::unk40 offset");
static_assert(offsetof(Owner_11b3170, unk58) == 0x58, "Owner_11b3170::unk58 offset");
static_assert(offsetof(Owner_11b3170, unk60) == 0x60, "Owner_11b3170::unk60 offset");

void Function11b3170(Owner_11b3170* a_self);  // compared: 0x11b3170
