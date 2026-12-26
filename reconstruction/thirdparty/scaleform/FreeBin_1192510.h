// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// FreeBin_1192510::VisitUnused, Adapted, BinSize, Filler, FreeBlocks, GetSize, Header, Heap_PageMask, Heap_PageShift, Heap_PageSize, ListBin1, ListBin2, ListNode, Mask, Roots, ShortSize, Size, T, TreeBin1, Visit, VisitUnused, addr, cat, decompilation, end, from, heap, i, node, pHeap, pNext, pPrev, pSegment, root, shift, sibling, size, start, the, visitUnusedInTree, visitUnusedNode, visitor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BinLNode_1192510, BinTNode_1192510, FreeBin_1192510, HeapSegment_1192510, MemoryHeap_1192510, SegVisitor_1192510: GUESS(low); adapted from the sibling decompilation
// listMask1, listRoots1, listMask2, listRoots2, treeMask, treeRoots: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

enum { Heap_PageShift = 12, Heap_PageSize = 1 << Heap_PageShift, Heap_PageMask = Heap_PageSize - 1 };
class MemoryHeap_1192510;
class SegVisitor_1192510
{
public:
    virtual ~SegVisitor_1192510() {}
    virtual void Visit(unsigned cat, MemoryHeap_1192510* heap, std::size_t addr, std::size_t size) = 0;
};
template<class T> struct ListNode
{
    T* pPrev;
    T* pNext;
};
struct HeapSegment_1192510
{
    char Header[0x28];
    MemoryHeap_1192510* pHeap;
};
struct BinLNode_1192510 : public ListNode<BinLNode_1192510>
{
    HeapSegment_1192510* pSegment;
    unsigned ShortSize;
    unsigned Filler;
    std::size_t Size;
};
struct BinTNode_1192510;
class FreeBin_1192510
{
public:
    enum { BinSize = 64 };
    static std::size_t GetSize(const void* node)
    {
        std::size_t size = ((const BinLNode_1192510*)node)->ShortSize;
        if (size >= BinSize + 1)
            size = ((const BinLNode_1192510*)node)->Size;
        return size;
    }
    void VisitUnused(SegVisitor_1192510* visitor, std::size_t shift, unsigned cat) const;
private:
    void visitUnusedNode(const BinLNode_1192510* root, SegVisitor_1192510* visitor, std::size_t shift, unsigned cat) const
    {
        const BinLNode_1192510* node = root;
        if (node && (GetSize(node) << shift) >= Heap_PageSize)
        {
            do
            {
                std::size_t start = (std::size_t(node) + Heap_PageMask) & ~std::size_t(Heap_PageMask);
                std::size_t end   = (std::size_t(node) + (GetSize(node) << shift)) & ~std::size_t(Heap_PageMask);
                if (start + Heap_PageSize <= end)
                    visitor->Visit(cat, node->pSegment->pHeap, start, end - start);
                node = node->pNext;
            }
            while (node != root);
        }
    }
    void visitUnusedInTree(const BinTNode_1192510* root, SegVisitor_1192510* visitor, std::size_t shift, unsigned cat) const;
    std::size_t        listMask1;
    BinLNode_1192510*  listRoots1[64];
    std::size_t        listMask2;
    BinLNode_1192510*  listRoots2[64];
    std::size_t        treeMask;
    BinTNode_1192510*  treeRoots[64];
    std::size_t FreeBlocks;
};
