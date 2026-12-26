// Source exposure: mixed (community headers; sibling-build symbol names; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged twin unmapped/support/ProjectilePickCache_7f6680.cpp, which has the same release test; the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkLocalBuffer, CachedRBInitData: SYMBOLS(tesv-2013-map); the map lists the buffer of char[512] beside the script functions and the one of CachedRBInitData beside the animation graph
// hkMemoryRouter, hkMemoryRouter::Stack, hkMemoryRouter::Temp, hkMemoryRouter::Heap, hkMemoryRouter::Debug, hkMemoryRouter::Solver, hkMemoryRouter::UserData: CRASHLOGGER_PDB(59818@2026.10.24)
// ReleaseStackArray, TakeStackArray, hkLocalBuffer::data, hkLocalBuffer::count, linearVelocity, angularVelocity, position, rotation, a_block, a_count: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkLifoAllocator_aa3430.h"
#include "hkMemorySystem_abfb00.h"
#include "hkVector4.h"

// The allocators of one thread. The stack allocator serves arrays that live as long as a function.
struct hkMemoryRouter
{
    hkLifoAllocator    Stack;     // 00
    hkMemoryAllocator* Temp;      // 50
    hkMemoryAllocator* Heap;      // 58
    hkMemoryAllocator* Debug;     // 60
    hkMemoryAllocator* Solver;    // 68
    void*              UserData;  // 70
};
static_assert(offsetof(hkMemoryRouter, Heap) == 0x58, "hkMemoryRouter::Heap offset");
static_assert(sizeof(hkMemoryRouter) == 0x78, "hkMemoryRouter size");

// Takes an array from the calling thread's stack allocator; ReleaseStackArray gives it back.
template <class T>
inline T* TakeStackArray(std::int32_t a_count)
{
    hkLifoAllocator* const stack = &static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->Stack;
    const std::int32_t     bytes = (a_count * static_cast<std::int32_t>(sizeof(T)) + 0x7F) & ~0x7F;
    void* const            block = stack->Cur;
    void* const            next = static_cast<char*>(block) + bytes;
    if (bytes <= stack->SlabSize && next <= stack->End) {
        stack->Cur = next;
        return static_cast<T*>(block);
    }
    return static_cast<T*>(stack->AllocateFromNewSlab(bytes));
}

// Gives an array back to the calling thread's stack allocator. The newest block only moves the stack position back.
template <class T>
inline void ReleaseStackArray(T* a_block, std::int32_t a_count)
{
    const std::int32_t     bytes = (a_count * static_cast<std::int32_t>(sizeof(T)) + 0x7F) & ~0x7F;
    hkLifoAllocator* const stack = &static_cast<hkMemoryRouter*>(TlsGetValue(g_hkMemoryRouterTlsSlot))->Stack;
    const std::int32_t     aligned = (bytes + 0x0F) & ~0x0F;
    if (bytes <= stack->SlabSize && reinterpret_cast<char*>(a_block) + aligned == stack->Cur && stack->FirstNonLifoEnd != a_block) {
        stack->Cur = a_block;
    } else {
        stack->hkLifoAllocator::BlockFree(a_block, aligned);
    }
}

// A temporary array of a function, kept on the thread's Havok memory stack.
template <class T>
class hkLocalBuffer
{
public:
    ~hkLocalBuffer() { ReleaseStackArray(data, count); }

    T*           data;   // 00
    std::int32_t count;  // 08
};
static_assert(offsetof(hkLocalBuffer<hkVector4>, count) == 0x8, "hkLocalBuffer::count offset");
static_assert(sizeof(hkLocalBuffer<hkVector4>) == 0x10, "hkLocalBuffer size");

// The motion of one ragdoll body, kept while the animation graph at 0xbd36a0 is set up again.
struct CachedRBInitData
{
    hkVector4 linearVelocity;   // 00
    hkVector4 angularVelocity;  // 10
    hkVector4 position;         // 20
    hkVector4 rotation;         // 30; the four parts of a quaternion
};
static_assert(sizeof(CachedRBInitData) == 0x40, "CachedRBInitData size");

extern template class hkLocalBuffer<char[0x200]>;
extern template class hkLocalBuffer<CachedRBInitData>;
extern template class hkLocalBuffer<hkVector4>;
