// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing for 0x14aaed0.
// Heap_14aaed0, MemMgr_14aaed0, g_memMgr_14aaed0, g_memInit_14aaed0, Sub_14aaed0, Obj_14aaed0, Holder_14aaed0, Function14aaed0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Heap_14aaed0 {
    void* Alloc(std::size_t a_size, std::size_t a_align);
    void Free(void* a_ptr);
};

struct MemMgr_14aaed0 {
    void Init(std::uint32_t* a_state);
    Heap_14aaed0* GetHeap(std::uint32_t a_index);
};

extern MemMgr_14aaed0 g_memMgr_14aaed0;
extern std::uint32_t g_memInit_14aaed0;

struct Sub_14aaed0 {
    Sub_14aaed0();

    std::uint64_t value00;
};
static_assert(sizeof(Sub_14aaed0) == 0x08, "Sub_14aaed0 size");

struct Obj_14aaed0 {
    Obj_14aaed0() : q00(0), q08(0), d10(0), sub18() {}
    ~Obj_14aaed0();

    static void* operator new(std::size_t a_size)
    {
        if (g_memInit_14aaed0 != 2u) {
            g_memMgr_14aaed0.Init(&g_memInit_14aaed0);
        }
        auto* const heap = g_memMgr_14aaed0.GetHeap(0u);
        auto* raw = static_cast<Heap_14aaed0**>(heap->Alloc(a_size + sizeof(Heap_14aaed0*), alignof(Heap_14aaed0*)));
        if (raw) {
            *raw = heap;
            ++raw;
        }
        return raw;
    }

    static void operator delete(void* a_ptr)
    {
        auto* const header = static_cast<Heap_14aaed0**>(a_ptr) - 1;
        auto* const heap = *header;
        heap->Free(header);
    }

    std::uint64_t q00;
    std::uint64_t q08;
    std::uint32_t d10;
    Sub_14aaed0 sub18;
};
static_assert(offsetof(Obj_14aaed0, d10) == 0x10, "Obj_14aaed0::d10 offset");
static_assert(offsetof(Obj_14aaed0, sub18) == 0x18, "Obj_14aaed0::sub18 offset");
static_assert(sizeof(Obj_14aaed0) == 0x20, "Obj_14aaed0 size");

struct Holder_14aaed0 {
    std::uint8_t bytes00[0x08];
    Obj_14aaed0* ptr08;
};
static_assert(offsetof(Holder_14aaed0, ptr08) == 0x08, "Holder_14aaed0::ptr08 offset");

/// Lazily allocates and constructs a_self->ptr08 using the global heap manager and returns the resulting object pointer.
Obj_14aaed0* Function14aaed0(Holder_14aaed0* a_self);  // compared: 0x14aaed0
