// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vec3_1203890, Base1203890, Message1203890, SmartPtr1203890, Heap1203890, Object1203890, g_heapState1203890, g_heap1203890, InitHeap1203890, AllocHeap1203890, Attach1203890, x, y, z, refCount, unk00, unk04, unk08, unk10, unk2B, unk2C, pos, flags2B, msg, ptr, a_data, a_pos, a_arg2, a_self, a_rhs, a_ptr, a_size, a_memory: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Vec3_1203890
{
    std::uint32_t x;  // 00
    std::uint32_t y;  // 04
    std::uint32_t z;  // 08
};
static_assert(sizeof(Vec3_1203890) == 0xC, "Vec3_1203890 size");

struct Base1203890
{
    Base1203890();
    ~Base1203890();

    Vec3_1203890 pos;           // 00
    std::uint32_t unk0C;        // 0C
    std::uint8_t unk10[0x1B];   // 10
    std::uint8_t flags2B;       // 2B
    std::uint32_t unk2C;        // 2C
};
static_assert(sizeof(Base1203890) == 0x30, "Base1203890 size");

struct Heap1203890
{
    std::uint8_t unk00[0x1];  // 00
};

extern std::uint32_t g_heapState1203890;
extern Heap1203890 g_heap1203890;

void InitHeap1203890(Heap1203890*, std::uint32_t*);
void* AllocHeap1203890(Heap1203890*, std::size_t, std::uint32_t, std::uint32_t);

// Routes global operator new to the engine heap after ensuring heap initialization.
inline void* operator new(std::size_t a_size)
{
    if (g_heapState1203890 != 2) {
        InitHeap1203890(&g_heap1203890, &g_heapState1203890);
    }
    return AllocHeap1203890(&g_heap1203890, a_size, 0, 0);
}

// noexcept: target 0x1203890 calls global sized operator delete as standard C++14 cleanup.
void operator delete(void* a_memory, std::size_t a_size) noexcept;

struct Message1203890
{
    Message1203890(void* a_data);

    std::uint8_t unk00[0x8];  // 00
    // volatile: intrusive reference count incremented via interlocked intrinsic
    volatile long refCount;   // 08
    std::uint8_t unk0C[0x14]; // 0C
};
static_assert(sizeof(Message1203890) == 0x20, "Message1203890 size");
static_assert(offsetof(Message1203890, refCount) == 0x8, "Message1203890::refCount offset");

struct SmartPtr1203890
{
    // Initializes the smart pointer and retains a reference if non-null.
    explicit SmartPtr1203890(Message1203890* a_ptr) :
        ptr(a_ptr)
    {
        if (a_ptr != nullptr) {
            // Retain the newly created message before finishing construction.
            _InterlockedIncrement(&a_ptr->refCount);
        }
    }

    // Releases the referenced message on destruction.
    ~SmartPtr1203890() { Release(); }

    void Release();

    Message1203890* ptr;  // 00
};

struct Object1203890 : Base1203890
{
    // Constructs the object with an allocated message, optional attachment, and position.
    Object1203890(void* a_arg2, const Vec3_1203890& a_pos, void* a_data);  // compared: 0x1203890

    SmartPtr1203890 msg;  // 30
};
static_assert(offsetof(Object1203890, msg) == 0x30, "Object1203890::msg offset");

void Attach1203890(Object1203890* a_self, void* a_arg2);
