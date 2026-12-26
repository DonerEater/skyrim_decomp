// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// DeleteObj_1d6850, VirtualChild_1d6850, Elem_1d6850, RefObj_1d6850, RefPtr_1d6850, MemoryManager_1d6850, g_memoryManager_1d6850, g_memoryManagerState_1d6850, FreeMemory_1d6850, Obj_1d6850: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct VirtualChild_1d6850 {
    virtual ~VirtualChild_1d6850() = default;
};

struct Elem_1d6850 {
    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint64_t unk10;
    std::uint64_t unk18;
    VirtualChild_1d6850* child20;

    ~Elem_1d6850()
    {
        delete child20;
    }
};
static_assert(sizeof(Elem_1d6850) == 0x28, "Elem_1d6850 size");

struct RefObj_1d6850 {
    virtual ~RefObj_1d6850() = default;

    long refCount08;
};
static_assert(offsetof(RefObj_1d6850, refCount08) == 0x08, "RefObj_1d6850 refCount08 offset");

struct RefPtr_1d6850 {
    RefObj_1d6850* ptr;

    ~RefPtr_1d6850()
    {
        RefObj_1d6850* obj = ptr;
        if (obj != nullptr) {
            // Atomically decrement the intrusive reference count and destroy on zero.
            long remaining = _InterlockedDecrement(&obj->refCount08);
            if (remaining == 0) {
                delete obj;
            }
        }
    }
};

struct MemoryManager_1d6850 {
    void Init(std::uint32_t* state);
    void Deallocate(void* ptr, bool aligned);
};

extern MemoryManager_1d6850 g_memoryManager_1d6850;
extern std::uint32_t g_memoryManagerState_1d6850;

// noexcept: target exception data has a terminate state covering these calls.
inline void FreeMemory_1d6850(void* ptr) noexcept
{
    if (g_memoryManagerState_1d6850 != 2) {
        g_memoryManager_1d6850.Init(&g_memoryManagerState_1d6850);
    }
    g_memoryManager_1d6850.Deallocate(ptr, false);
}

struct Obj_1d6850 {
    std::uint32_t unk00;
    std::uint8_t count04;
    Elem_1d6850** items08;
    std::uint64_t unk10;
    RefPtr_1d6850 ref18;

    ~Obj_1d6850()
    {
        for (std::uint32_t i = 0; i < count04; ++i) {
            delete items08[i];
        }
        FreeMemory_1d6850(items08);
    }
};
static_assert(sizeof(Obj_1d6850) == 0x20, "Obj_1d6850 size");
static_assert(offsetof(Obj_1d6850, count04) == 0x04, "Obj_1d6850 count04 offset");
static_assert(offsetof(Obj_1d6850, items08) == 0x08, "Obj_1d6850 items08 offset");
static_assert(offsetof(Obj_1d6850, ref18) == 0x18, "Obj_1d6850 ref18 offset");

void DeleteObj_1d6850(Obj_1d6850* object);
