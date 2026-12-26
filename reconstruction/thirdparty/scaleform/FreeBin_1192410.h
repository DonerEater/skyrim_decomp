// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FreeBin_1192410::VisitMem, VisitMem, Visit: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// Segment_1192410, MemVisitor_1192410, Category_1192410, kSystemDirect, kAllocBitSet, kAllocBitSetFree, kAllocTiny, kAllocTinyFree, BinNode_1192410, TreeNode_1192410, FreeBin_1192410, VisitTree, prev, next, selfSize, segType, dataSize, data, segment, start, size, kind, visitor, shift, shortSize, longSize, listMask1, listRoots1, listMask2, listRoots2, treeMask, treeRoots, freeBlocks, root, node, blocks, i, unk1C: GUESS(low); reports the free blocks of a bin
#pragma once

#include <cstddef>
#include <cstdint>

// Partial view of a heap segment.
struct Segment_1192410
{
    Segment_1192410* prev;      // 00
    Segment_1192410* next;      // 08
    std::size_t      selfSize;  // 10
    std::uint32_t    segType;   // 18
    std::uint8_t     unk1C[0x14];  // 1C
    std::size_t      dataSize;  // 30
    std::uint8_t*    data;      // 38
};

class MemVisitor_1192410
{
public:
    enum Category_1192410
    {
        kSystemDirect = 6,
        kAllocBitSet = 7,
        kAllocBitSetFree = 8,
        kAllocTiny = 9,
        kAllocTinyFree = 10
    };

    virtual ~MemVisitor_1192410();
    virtual void Visit(const Segment_1192410* segment, std::size_t start, std::size_t size,
                       Category_1192410 kind) = 0;  // slot 1
};

// A free block in one of the bins.
struct BinNode_1192410
{
    BinNode_1192410* prev;       // 00
    BinNode_1192410* next;       // 08
    Segment_1192410* segment;    // 10
    std::uint32_t    shortSize;  // 18
    std::uint32_t    unk1C;      // 1C
    std::size_t      longSize;   // 20
};

struct TreeNode_1192410;

// The free blocks by size: two sets of lists and one set of trees.
class FreeBin_1192410
{
public:
    void VisitMem(MemVisitor_1192410* visitor, std::size_t shift,
                  MemVisitor_1192410::Category_1192410 kind) const;

private:
    void VisitTree(const TreeNode_1192410* root, MemVisitor_1192410* visitor, std::size_t shift,
                   MemVisitor_1192410::Category_1192410 kind) const;  // callee at 0x11926e0

    std::size_t       listMask1;       // 000
    BinNode_1192410*  listRoots1[64];  // 008
    std::size_t       listMask2;       // 208
    BinNode_1192410*  listRoots2[64];  // 210
    std::size_t       treeMask;        // 410
    TreeNode_1192410* treeRoots[64];   // 418
    std::size_t       freeBlocks;      // 618
};
