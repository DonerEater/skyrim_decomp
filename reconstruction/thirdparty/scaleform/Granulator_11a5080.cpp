// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Granulator_11a5080::ReallocInPlace.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a5080 Granulator_11a5080::ReallocInPlace
// CI hash: 0x11a5080 ?ReallocInPlace@Granulator_11a5080@@QEAA_NPEAX_K11@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_d_o2.cpp:746
// Adapted bodies: Granulator_11a5080::ReallocInPlace.
#include "Granulator_11a5080.h"

// Grows or shrinks an allocation where it stands.
bool Granulator_11a5080::ReallocInPlace(void* oldPtr, std::size_t oldSize, std::size_t newSize, std::size_t alignSize)
{
    if (alignSize < Allocator.GetMinSize())
        alignSize = Allocator.GetMinSize();
    bool ret = false;
    TreeSeg_11a5080* seg = (TreeSeg_11a5080*)UsedSeg.FindLeEq(std::size_t(oldPtr));
    AllocLite_11a5080::ReallocResult res =
        Allocator.ReallocInPlace(seg, oldPtr, oldSize, newSize, alignSize);
    if (!HasRealloc)
    {
        return res < AllocLite_11a5080::ReallocFailed;
    }
    if (res == AllocLite_11a5080::ReallocSucceeded)
    {
        return true;
    }
    std::uint8_t* segBase    = getSegBase(seg);
    std::size_t  oldSegSize = getSegSize(seg);
    std::size_t  newSegSize;
    std::size_t buffer = std::size_t(segBase);
    std::size_t oldEnd = std::size_t(oldPtr) - buffer + oldSize;
    std::size_t newEnd = std::size_t(oldPtr) - buffer + newSize;
    oldEnd = (oldEnd + alignSize-1) & ~(alignSize-1);
    newEnd = (newEnd + alignSize-1) & ~(alignSize-1);
    oldEnd = (oldEnd + Granularity-1) / Granularity * Granularity;
    newEnd = (newEnd + Granularity-1) / Granularity * Granularity;
    if (res == AllocLite_11a5080::ReallocShrinkedAtTail)
    {
        if (newEnd < oldEnd)
        {
            newSegSize = buffer + newEnd - std::size_t(segBase);
            Allocator.TrimAt(seg, (std::uint8_t*)(buffer + newEnd));
            if (pSysAlloc->ReallocSegment(segBase, oldSegSize, newSegSize,
                                          std::size_t(1) << seg->AlignShift))
            {
                Footprint -= oldSegSize - newSegSize;
            }
            else
            {
                Allocator.Extend(seg, oldSegSize - newSegSize);
            }
        }
        return true;
    }
    if (res == AllocLite_11a5080::ReallocFailedAtTail)
    {
        while (newEnd <= oldEnd)
        {
            newEnd += Granularity;
        }
        newSegSize = buffer + newEnd - std::size_t(segBase);
        if (pSysAlloc->ReallocSegment(segBase, oldSegSize, newSegSize,
                                      std::size_t(1) << seg->AlignShift))
        {
            Footprint += newSegSize - oldSegSize;
            Allocator.Extend(seg, newSegSize - oldSegSize);
            Allocator.ReallocInPlace(seg, oldPtr, oldSize, newSize, alignSize);
            return true;
        }
    }
    return ret;
}
