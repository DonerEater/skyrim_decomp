// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MemManager_158f4c0, g_memManager_158f4c0, g_memManagerState_158f4c0, RefObject_158f4c0, RefPtr_158f4c0, Owner_158f4c0, FreeBlock_158f4c0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class MemManager_158f4c0
{
public:
    static MemManager_158f4c0& Instance();
    void SetUpOnce(std::uint32_t* a_state);  // callee at 0xcde810
    void Deallocate(void* a_ptr, bool a_alignmentRequired);  // callee at 0xcde6a0
};

extern MemManager_158f4c0 g_memManager_158f4c0;       // global at 0x369a810
extern std::uint32_t      g_memManagerState_158f4c0;  // global at 0x369ac98

inline MemManager_158f4c0& MemManager_158f4c0::Instance()
{
    if (g_memManagerState_158f4c0 != 2) {
        g_memManager_158f4c0.SetUpOnce(&g_memManagerState_158f4c0);
    }
    return g_memManager_158f4c0;
}

// noexcept: target exception data has a terminate state covering these calls.
void FreeBlock_158f4c0(void* a_ptr) noexcept;

inline void FreeBlock_158f4c0(void* a_ptr) noexcept
{
    MemManager_158f4c0::Instance().Deallocate(a_ptr, false);
}

class RefObject_158f4c0
{
public:
    virtual ~RefObject_158f4c0();  // 00
    virtual void DeleteThis();     // 08

    void DecRef()
    {
        // Atomically decrement object reference count and delete when last reference drops.
        const long remaining = _InterlockedDecrement(&refCount);
        if (remaining == 0) {
            DeleteThis();
        }
    }

    long refCount;  // 08
};
static_assert(offsetof(RefObject_158f4c0, refCount) == 0x08, "RefObject_158f4c0::refCount offset");

struct RefPtr_158f4c0
{
    ~RefPtr_158f4c0()
    {
        if (ptr != nullptr) {
            ptr->DecRef();
        }
    }

    RefObject_158f4c0* ptr;  // 00
};

struct Owner_158f4c0
{
    ~Owner_158f4c0();  // compared: 0x158f4c0

    std::uint64_t  unk00;  // 00
    void*          buf08;  // 08
    void*          buf10;  // 10
    void*          buf18;  // 18
    RefPtr_158f4c0 ref20;  // 20
};
static_assert(offsetof(Owner_158f4c0, ref20) == 0x20, "Owner_158f4c0::ref20 offset");
