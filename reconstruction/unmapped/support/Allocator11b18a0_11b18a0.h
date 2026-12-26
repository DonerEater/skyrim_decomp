// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Segment11b18a0, FreeNode11b18a0, SizeTree11b18a0, AddrTree11b18a0, Allocator11b18a0, Function11b18a0: GUESS(low) STANDIN
// unk00, addrParent, addrChild, parentSeg, blocks, root, minShift, unk08, sizeTree, addrTree, freeBlocks: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Segment11b18a0;

// A free block run tracked in both the size tree and the address tree.
struct FreeNode11b18a0
{
    std::uint8_t     unk00[0x28];   // 00
    FreeNode11b18a0* addrParent;    // 28
    FreeNode11b18a0* addrChild[2];  // 30
    Segment11b18a0*  parentSeg;     // 40
    std::size_t      blocks;        // 48
};
static_assert(offsetof(FreeNode11b18a0, addrParent) == 0x28, "FreeNode11b18a0::addrParent offset");
static_assert(offsetof(FreeNode11b18a0, addrChild) == 0x30, "FreeNode11b18a0::addrChild offset");
static_assert(offsetof(FreeNode11b18a0, parentSeg) == 0x40, "FreeNode11b18a0::parentSeg offset");
static_assert(offsetof(FreeNode11b18a0, blocks) == 0x48, "FreeNode11b18a0::blocks offset");

// Multi-tree of free runs keyed by block count.
class SizeTree11b18a0
{
public:
    // Inserts a free run into the size tree.
    void Insert(FreeNode11b18a0* a_node);  // callee at 0x11b1100

    FreeNode11b18a0* root;  // 00
};
static_assert(sizeof(SizeTree11b18a0) == 0x8, "SizeTree11b18a0 size");

// Bitwise radix tree of free runs keyed by node address.
class AddrTree11b18a0
{
public:
    // Inserts a free run into the address tree by its pointer bits.
    void Insert(FreeNode11b18a0* a_node)
    {
        a_node->addrChild[1] = nullptr;
        a_node->addrChild[0] = nullptr;
        a_node->addrParent = nullptr;
        FreeNode11b18a0** const rootSlot = &root;
        FreeNode11b18a0*        parent = *rootSlot;
        if (!parent) {
            *rootSlot = a_node;
            a_node->addrParent = reinterpret_cast<FreeNode11b18a0*>(rootSlot);
            return;
        }
        std::uintptr_t bits = reinterpret_cast<std::uintptr_t>(a_node);
        while (parent != a_node) {
            const std::size_t side = bits >> (sizeof(std::size_t) * 8 - 1);
            bits <<= 1;
            FreeNode11b18a0*& child = parent->addrChild[side];
            if (!child) {
                child = a_node;
                a_node->addrParent = parent;
                return;
            }
            parent = child;
        }
    }

    FreeNode11b18a0* root;  // 00
};
static_assert(sizeof(AddrTree11b18a0) == 0x8, "AddrTree11b18a0 size");

// Block allocator maintaining size and address trees over free runs.
class Allocator11b18a0
{
public:
    // Returns any leading and trailing remainder around an allocated subrange back into both free trees.
    void Function11b18a0(FreeNode11b18a0* a_node, std::uint8_t* a_start, std::size_t a_size);  // compared: 0x11b18a0

    std::size_t     minShift;     // 00
    std::uint64_t   unk08[2];     // 08
    SizeTree11b18a0 sizeTree;     // 18
    AddrTree11b18a0 addrTree;     // 20
    std::size_t     freeBlocks;   // 28
};
static_assert(offsetof(Allocator11b18a0, sizeTree) == 0x18, "Allocator11b18a0::sizeTree offset");
static_assert(offsetof(Allocator11b18a0, addrTree) == 0x20, "Allocator11b18a0::addrTree offset");
static_assert(offsetof(Allocator11b18a0, freeBlocks) == 0x28, "Allocator11b18a0::freeBlocks offset");
static_assert(sizeof(Allocator11b18a0) == 0x30, "Allocator11b18a0 size");
