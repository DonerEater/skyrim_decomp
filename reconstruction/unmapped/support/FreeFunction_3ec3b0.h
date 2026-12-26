// Source exposure: mixed (community declarations and FO4 PDB name through bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; allocator accessor from bscore/MemoryManager.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MemoryManager, Allocate, Deallocate, Instance: from bscore/MemoryManager.h, labelled there
// ArrayHeapAllocator_3ec3b0, ArrayBase_3ec3b0, TaggedString_3ec3b0, Entry_3ec3b0, OwningArray_3ec3b0, Member10_3ec3b0, Member50_3ec3b0, RefObject_3ec3b0, FreeTaggedMemory_3ec3b0, ReleaseRefObject_3ec3b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include <intrin.h>

#include "bscore/MemoryManager.h"

// 0x10-byte heap array allocator freed via 0xce0ed0 and destroyed via 0xce0f30.
class ArrayHeapAllocator_3ec3b0 {
public:
    ~ArrayHeapAllocator_3ec3b0();  // callee: 0xce0f30
    void Free();                   // callee: 0xce0ed0

    void* data;              // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;     // 0x0C
};
static_assert(sizeof(ArrayHeapAllocator_3ec3b0) == 0x10, "ArrayHeapAllocator_3ec3b0 size");

// 0x8-byte array element-count base destroyed via 0xce0ca0.
class ArrayBase_3ec3b0 {
public:
    ~ArrayBase_3ec3b0();  // callee: 0xce0ca0

    std::uint32_t size;   // 0x00
    std::uint32_t unk04;  // 0x04
};
static_assert(sizeof(ArrayBase_3ec3b0) == 0x8, "ArrayBase_3ec3b0 size");

// Frees a block on MemoryManager inside a non-throwing cleanup boundary.
// noexcept: target exception data has a terminate state covering these calls.
inline void FreeTaggedMemory_3ec3b0(void* a_ptr) noexcept
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

// 0x10-byte tagged heap string whose low tag bit is masked off before freeing on MemoryManager.
struct TaggedString_3ec3b0 {
    void Clear()
    {
        void* const ptr =
            reinterpret_cast<void*>(reinterpret_cast<std::uintptr_t>(data) & ~std::uintptr_t(1));
        FreeTaggedMemory_3ec3b0(ptr);
    }

    char* data;  // 0x00
    std::uint64_t unk08;  // 0x08
};
static_assert(sizeof(TaggedString_3ec3b0) == 0x10, "TaggedString_3ec3b0 size");

// 0x28-byte element stored in RefObject_3ec3b0's owning array.
struct Entry_3ec3b0 {
    void Clear()
    {
        second.Clear();
        first.Clear();
    }

    TaggedString_3ec3b0 first;  // 0x00
    TaggedString_3ec3b0 second;  // 0x10
    std::uint64_t unk20;  // 0x20
};
static_assert(offsetof(Entry_3ec3b0, second) == 0x10, "second offset");
static_assert(sizeof(Entry_3ec3b0) == 0x28, "Entry_3ec3b0 size");

// Owning array destroying each Entry_3ec3b0 before releasing its heap block.
class OwningArray_3ec3b0 : public ArrayHeapAllocator_3ec3b0, public ArrayBase_3ec3b0 {
public:
    ~OwningArray_3ec3b0()
    {
        Entry_3ec3b0* item = static_cast<Entry_3ec3b0*>(data);
        if (item != nullptr) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->Clear();
                ++item;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(OwningArray_3ec3b0) == 0x18, "OwningArray_3ec3b0 size");

// 0x28-byte member at +0x10 destroyed via 0x3eb420.
struct Member10_3ec3b0 {
    ~Member10_3ec3b0();  // callee: 0x3eb420

    void* unk00;  // 0x00
    std::uint8_t unk08[0x20];  // 0x08
};
static_assert(sizeof(Member10_3ec3b0) == 0x28, "Member10_3ec3b0 size");

// 0x18-byte member at +0x50 destroyed via 0x1c6510.
struct Member50_3ec3b0 {
    ~Member50_3ec3b0();  // callee: 0x1c6510

    void* unk00;  // 0x00
    std::uint8_t unk08[0x10];  // 0x08
};
static_assert(sizeof(Member50_3ec3b0) == 0x18, "Member50_3ec3b0 size");

// 0x68-byte reference-counted object released and deleted at 0x3ec3b0.
struct RefObject_3ec3b0 {
    // volatile: modified via atomic interlocked decrement
    volatile long refCount;  // 0x00
    std::uint32_t unk04;  // 0x04
    std::uint64_t unk08;  // 0x08
    Member10_3ec3b0 member10;  // 0x10
    OwningArray_3ec3b0 entries;  // 0x38
    Member50_3ec3b0 member50;  // 0x50
};
static_assert(offsetof(RefObject_3ec3b0, member10) == 0x10, "member10 offset");
static_assert(offsetof(RefObject_3ec3b0, entries) == 0x38, "entries offset");
static_assert(offsetof(RefObject_3ec3b0, member50) == 0x50, "member50 offset");
static_assert(sizeof(RefObject_3ec3b0) == 0x68, "RefObject_3ec3b0 size");

// Decrements a_obj->refCount and deletes the object when the last reference is released.
void ReleaseRefObject_3ec3b0(RefObject_3ec3b0* a_obj);  // compared: 0x3ec3b0
