// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// Granulator_11a5080::ReallocInPlace, Accessor, AlignShift, Allocator, Buffer, Extend, FindLeEq, Footprint, GetMinSize, Granularity, Grows, HasRealloc, HdrCapacity, HdrPageSize, HeadBytes, Headers, MaxAlign, MinAlign, MinSize, ReallocFailed, ReallocFailedAtTail, ReallocInPlace, ReallocResult, ReallocSegment, ReallocShrinkedAtTail, ReallocSucceeded, Root, Size, T, TrimAt, UsedSeg, alignSize, allocation, an, buffer, getSegBase, getSegSize, hasHeaders, hdrSize, incSize, it, key, newEnd, newSegSize, newSize, oldEnd, oldPtr, oldSegSize, oldSize, or, pSysAlloc, ptr, res, ret, seg, segBase, shrinks, stands, tailBytes, unk00, unk08, unk10, unk30, unk31, unk38, unk78, vf00, vf01, vf02, vf03, vf04, vf05, where: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// AllocLite_11a5080, Granulator_11a5080, HdrPage_11a5080, RadixTree_11a5080, SysAllocPaged_11a5080, TreeSeg_11a5080: GUESS(low); grows or shrinks an allocation where it stands
#pragma once

#include <cstddef>
#include <cstdint>

class SysAllocPaged_11a5080
{
public:
    virtual void vf00();
    virtual void vf01();
    virtual void vf02();
    virtual void vf03();
    virtual void vf04();
    virtual void vf05();
    virtual bool ReallocSegment(void* oldPtr, std::size_t oldSize, std::size_t newSize, std::size_t alignSize);
};
template <class T>
class RadixTree_11a5080
{
public:
    const T* FindLeEq(std::size_t key) const;
    void* Root;
};
struct HdrPage_11a5080;
struct TreeSeg_11a5080
{
    void* unk00;
    void* unk08;
    void* unk10;
    HdrPage_11a5080* Headers;
    std::uint8_t* Buffer;
    std::size_t Size;
    void* unk30;
    unsigned AlignShift;
    unsigned HeadBytes;
};
class AllocLite_11a5080
{
public:
    enum ReallocResult
    {
        ReallocSucceeded,
        ReallocShrinkedAtTail,
        ReallocFailed,
        ReallocFailedAtTail
    };
    ReallocResult ReallocInPlace(TreeSeg_11a5080* seg, void* oldPtr, std::size_t oldSize, std::size_t newSize, std::size_t alignSize);
    bool TrimAt(TreeSeg_11a5080* seg, std::uint8_t* ptr);
    void Extend(TreeSeg_11a5080* seg, std::size_t incSize);
    std::size_t GetMinSize() const { return MinSize; }
    void* unk00;
    std::size_t MinSize;
};
class Granulator_11a5080
{
public:
    bool ReallocInPlace(void* oldPtr, std::size_t oldSize, std::size_t newSize, std::size_t alignSize);
private:
    bool hasHeaders(const TreeSeg_11a5080* seg) const
    {
        return (std::uint8_t*)seg->Headers + HdrPageSize == seg->Buffer;
    }
    std::uint8_t* getSegBase(TreeSeg_11a5080* seg)
    {
        std::size_t  hdrSize = hasHeaders(seg) ? HdrPageSize : 0;
        return seg->Buffer - hdrSize - seg->HeadBytes;
    }
    std::size_t getSegSize(const TreeSeg_11a5080* seg) const
    {
        std::size_t  hdrSize = hasHeaders(seg) ? HdrPageSize : 0;
        std::size_t  tailBytes = seg->HeadBytes ? Allocator.GetMinSize() - seg->HeadBytes : 0;
        return seg->Size + hdrSize + seg->HeadBytes + tailBytes;
    }
public:
    SysAllocPaged_11a5080* pSysAlloc;
    std::size_t Granularity;
    std::size_t HdrPageSize;
    std::size_t HdrCapacity;
    std::size_t MinAlign;
    std::size_t MaxAlign;
    bool HasRealloc;
    unsigned char unk31[0x07];
    void* unk38[8];
    unsigned char unk78[0x10];
    RadixTree_11a5080<TreeSeg_11a5080> UsedSeg;
    std::size_t Footprint;
    AllocLite_11a5080 Allocator;
};
