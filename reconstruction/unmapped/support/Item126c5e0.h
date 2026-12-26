// Source exposure: binary-analysis (the pinned image listing).
// Code origin: the allocator and the instantiation follow HookAllocator126c120 in unmapped/support/HookAllocator126c120.h and .cpp of pull request 4184 at 8d3b9660eb (same contributor, CC0-1.0), on top of the merged HookAllocator1382db0.h; the vector is the standard header template of the compiler.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: allocate, from HookAllocator126c120 of pull request 4184 at 8d3b9660eb (same contributor, CC0-1.0); the compared body is the copy constructor of the standard container
// Item126c5e0, unk00, unk18, unk30: GUESS(low) STANDIN; the items of a vector
// Item126c2a0, block00, unk08, block18, unk20, block30, unk38, block70, unk78, blockC0, unkC8, a_other: GUESS(low) STANDIN; the items of the two vectors inside each item. The members are those of the merged Item108 in HookedVector_12735a0.h, which has the same size and destructor; declared again because Item108 declares no copy constructor
// HookAllocator126c5e0, T, U, rebind, other, allocate, a_count: GUESS(low) STANDIN; the names std::vector asks its allocator for
// Items126c2a0, Items126c5e0: GUESS(low)
// HookAllocator1382db0, g_allocator3356368, acquire: from unmapped/support/HookAllocator1382db0.h and unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Allocator3356368.h"
#include "HookAllocator1382db0.h"

// The allocator that gives memory back through the global hooks, with the step that gets memory.
template <class T>
class HookAllocator126c5e0 : public HookAllocator1382db0<T>
{
public:
    template <class U>
    struct rebind
    {
        using other = HookAllocator126c5e0<U>;
    };

    // Gets room for a_count items from the global hook.
    T* allocate(std::size_t a_count)
    {
        return static_cast<T*>(g_allocator3356368.acquire(a_count * sizeof(T)));
    }
};

// An item of 0x108 bytes, with the members of the merged Item108.
struct Item126c2a0
{
    Item126c2a0(const Item126c2a0& a_other);  // part of the vector copy at 0x126c2a0, declared only
    ~Item126c2a0();                           // callee at 0x126e8c0, declared only

    void*         block00;              // 00, given back through the hooks
    std::uint64_t unk08[0x10 / 8];      // 08
    void*         block18;              // 18, given back through the hooks
    std::uint64_t unk20[0x10 / 8];      // 20
    void*         block30;              // 30, given back through the hooks
    std::uint64_t unk38[0x38 / 8];      // 38
    void*         block70;              // 70, given back through the hooks
    std::uint64_t unk78[0x48 / 8];      // 78
    void*         blockC0;              // C0, given back through the hooks
    std::uint64_t unkC8[0x40 / 8];      // C8
};
static_assert(offsetof(Item126c2a0, block30) == 0x30, "Item126c2a0::block30 offset");
static_assert(offsetof(Item126c2a0, block70) == 0x70, "Item126c2a0::block70 offset");
static_assert(offsetof(Item126c2a0, blockC0) == 0xC0, "Item126c2a0::blockC0 offset");
static_assert(sizeof(Item126c2a0) == 0x108, "Item126c2a0 size");

using Items126c2a0 = std::vector<Item126c2a0, HookAllocator126c5e0<Item126c2a0>>;

// Two lists of the same kind and a number.
struct Item126c5e0
{
    Items126c2a0  unk00;  // 00
    Items126c2a0  unk18;  // 18
    std::uint64_t unk30;  // 30
};
static_assert(offsetof(Item126c5e0, unk18) == 0x18, "Item126c5e0::unk18 offset");
static_assert(offsetof(Item126c5e0, unk30) == 0x30, "Item126c5e0::unk30 offset");
static_assert(sizeof(Item126c5e0) == 0x38, "Item126c5e0 size");

using Items126c5e0 = std::vector<Item126c5e0, HookAllocator126c5e0<Item126c5e0>>;
