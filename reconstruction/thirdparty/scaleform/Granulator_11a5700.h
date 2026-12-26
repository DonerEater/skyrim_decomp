// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Granulator_11a5700::freeSegment, Accessor, AddrChild, AddrParent, AlignShift, Allocator, Buffer, ClearLinks, Filler, FindEqual, Footprint, Free, FreeSeg, GetChild, GetKey, GetMinSize, GetNext, GetParent, GetPrev, Gives, Granularity, HasRealloc, HdrCapacity, HdrList, HdrPageSize, HeadBytes, Headers, KeyBits, MaxAlign, MinAlign, MinSize, PushBack, PushFront, ReleaseSegment, Remove, Root, SetChild, SetNext, SetParent, SetPrev, Size, T, UseCount, UsedSeg, a, alignSize, and, back, bits, c, freeSegment, getSegBase, getSegSize, hasHeaders, hdrPage, hdrSeg, hdrSize, header, hptr, i, is, its, key, n, node, once, p, pNext, pPrev, pSysAlloc, page, ptr, ret, seg, segSize, segment, self, size, tailBytes, that, unk00, unk31, unused, vf00, vf01, vf02, vf03, vf04, what: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// AllocLite_11a5700, Granulator_11a5700, HdrPage_11a5700, List2_11a5700, ListNode_11a5700, List_11a5700, RadixTree_11a5700, SegListAccessor_11a5700, SegTreeAccessor_11a5700, SysAllocPaged_11a5700, TreeSeg_11a5700: GUESS(low); gives a segment back, and its header page once that is unused
#pragma once

#include <cstddef>
#include <cstdint>

template<class T>
struct ListNode_11a5700
{
    T* pPrev;
    T* pNext;
};
template<class T>
class List_11a5700
{
public:
    List_11a5700()
    {
        Root.pNext = Root.pPrev = (T*)&Root;
    }
    void PushBack(T* p)
    {
        p->pPrev        = Root.pPrev;
        p->pNext        = (T*)&Root;
        Root.pPrev->pNext = p;
        Root.pPrev        = p;
    }
    static void Remove(T* p)
    {
        p->pPrev->pNext = p->pNext;
        p->pNext->pPrev = p->pPrev;
    }
private:
    ListNode_11a5700<T> Root;
};
template<class T, class Accessor>
class List2_11a5700
{
public:
    List2_11a5700()
    {
        Accessor::SetPrev(&Root, &Root);
        Accessor::SetNext(&Root, &Root);
    }
    void PushFront(T* p)
    {
        Accessor::SetNext(p, Accessor::GetNext(&Root));
        Accessor::SetPrev(p, &Root);
        Accessor::SetPrev(Accessor::GetNext(&Root), p);
        Accessor::SetNext(&Root, p);
    }
    static void Remove(T* p)
    {
        Accessor::SetNext(Accessor::GetPrev(p), Accessor::GetNext(p));
        Accessor::SetPrev(Accessor::GetNext(p), Accessor::GetPrev(p));
    }
private:
    T Root;
};
class SysAllocPaged_11a5700
{
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual bool Free(void* ptr, std::size_t size, std::size_t alignSize);
};
template<class T, class Accessor>
class RadixTree_11a5700
{
public:
    enum { KeyBits = 8 * sizeof(std::size_t) };
    const T* FindEqual(std::size_t key) const
    {
        const T* node = Root;
        std::size_t bits = key;
        while (node && Accessor::GetKey(node) != key)
        {
            node = Accessor::GetChild(node, (bits >> (KeyBits - 1)) & 1);
            bits <<= 1;
        }
        return node;
    }
    void Remove(T* node);
    T* Root;
};
struct HdrPage_11a5700;
struct HdrPage_11a5700 : ListNode_11a5700<HdrPage_11a5700>
{
    std::size_t UseCount;
    std::size_t Filler[5];
};
struct TreeSeg_11a5700
{
    TreeSeg_11a5700* AddrParent;
    TreeSeg_11a5700* AddrChild[2];
    HdrPage_11a5700* Headers;
    std::uint8_t*   Buffer;
    std::size_t    Size;
    std::size_t    UseCount;
    unsigned long AlignShift;
    unsigned long HeadBytes;
};
class AllocLite_11a5700
{
public:
    void ReleaseSegment(TreeSeg_11a5700* seg);
    std::size_t GetMinSize() const { return MinSize; }
    void* unk00;
    std::size_t MinSize;
};
class Granulator_11a5700
{
public:
    struct SegListAccessor_11a5700
    {
        static void SetPrev(TreeSeg_11a5700* self, TreeSeg_11a5700* what) { self->AddrChild[0] = what; }
        static void SetNext(TreeSeg_11a5700* self, TreeSeg_11a5700* what) { self->AddrChild[1] = what; }
        static const TreeSeg_11a5700* GetPrev(const TreeSeg_11a5700* self) { return self->AddrChild[0]; }
        static const TreeSeg_11a5700* GetNext(const TreeSeg_11a5700* self) { return self->AddrChild[1]; }
        static TreeSeg_11a5700* GetPrev(TreeSeg_11a5700* self) { return self->AddrChild[0]; }
        static TreeSeg_11a5700* GetNext(TreeSeg_11a5700* self) { return self->AddrChild[1]; }
    };
    struct SegTreeAccessor_11a5700
    {
        static std::size_t GetKey(const TreeSeg_11a5700* n) { return std::size_t(n->Buffer); }
        static TreeSeg_11a5700* GetChild(TreeSeg_11a5700* n, std::size_t i) { return n->AddrChild[i]; }
        static const TreeSeg_11a5700* GetChild(const TreeSeg_11a5700* n, std::size_t i) { return n->AddrChild[i]; }
        static TreeSeg_11a5700* GetParent(TreeSeg_11a5700* n) { return n->AddrParent; }
        static const TreeSeg_11a5700* GetParent(const TreeSeg_11a5700* n) { return n->AddrParent; }
        static void SetParent(TreeSeg_11a5700* n, TreeSeg_11a5700* p) { n->AddrParent = p; }
        static void SetChild(TreeSeg_11a5700* n, std::size_t i, TreeSeg_11a5700* c) { n->AddrChild[i] = c; }
        static void ClearLinks(TreeSeg_11a5700* n)
        {
            n->AddrParent = n->AddrChild[0] = n->AddrChild[1] = 0;
        }
    };
    bool freeSegment(TreeSeg_11a5700* seg);
private:
    bool hasHeaders(const TreeSeg_11a5700* seg) const
    {
        return (std::uint8_t*)seg->Headers + HdrPageSize == seg->Buffer;
    }
    std::uint8_t* getSegBase(TreeSeg_11a5700* seg)
    {
        std::size_t  hdrSize = hasHeaders(seg) ? HdrPageSize : 0;
        return seg->Buffer - hdrSize - seg->HeadBytes;
    }
    std::size_t getSegSize(const TreeSeg_11a5700* seg) const
    {
        std::size_t  hdrSize = hasHeaders(seg) ? HdrPageSize : 0;
        std::size_t  tailBytes = seg->HeadBytes ? Allocator.GetMinSize() - seg->HeadBytes : 0;
        return seg->Size + hdrSize + seg->HeadBytes + tailBytes;
    }
public:
    SysAllocPaged_11a5700* pSysAlloc;
    std::size_t Granularity;
    std::size_t HdrPageSize;
    std::size_t HdrCapacity;
    std::size_t MinAlign;
    std::size_t MaxAlign;
    bool HasRealloc;
    unsigned char unk31[0x07];
    List_11a5700<HdrPage_11a5700> HdrList;
    List2_11a5700<TreeSeg_11a5700, SegListAccessor_11a5700> FreeSeg;
    RadixTree_11a5700<TreeSeg_11a5700, SegTreeAccessor_11a5700> UsedSeg;
    std::size_t Footprint;
    AllocLite_11a5700 Allocator;
};
