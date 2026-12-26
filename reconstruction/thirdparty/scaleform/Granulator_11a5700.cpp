// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: Granulator_11a5700::freeSegment.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x11a5700 Granulator_11a5700::freeSegment
// CI hash: 0x11a5700 ?freeSegment@Granulator_11a5700@@QEAA_NPEAUTreeSeg_11a5700@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142410000_e_o2.cpp:8
// Adapted bodies: Granulator_11a5700::freeSegment.
#include "Granulator_11a5700.h"

// Gives a segment back, and its header page once that is unused.
bool Granulator_11a5700::freeSegment(TreeSeg_11a5700* seg)
{
    HdrPage_11a5700* hdrPage = seg->Headers;
    bool ret = true;
    std::size_t segSize;
    if (!hasHeaders(seg))
    {
        UsedSeg.Remove(seg);
        FreeSeg.PushFront(seg);
        --hdrPage->UseCount;
        segSize = getSegSize(seg);
        Allocator.ReleaseSegment(seg);
        Footprint -= segSize;
        ret = pSysAlloc->Free(getSegBase(seg), segSize,
                              std::size_t(1) << std::size_t(seg->AlignShift));
    }
    if (hdrPage->UseCount == 1)
    {
        TreeSeg_11a5700* hdrSeg = (TreeSeg_11a5700*)UsedSeg.FindEqual(std::size_t(hdrPage) + HdrPageSize);
        if (hdrSeg->UseCount == 0)
        {
            UsedSeg.Remove(hdrSeg);
            FreeSeg.PushFront(hdrSeg);
            std::uint8_t* hptr = (std::uint8_t*)hdrPage;
            for (std::size_t i = 0; i < HdrCapacity; ++i)
            {
                seg = (TreeSeg_11a5700*)(hptr + sizeof(HdrPage_11a5700) + i * sizeof(TreeSeg_11a5700));
                FreeSeg.Remove(seg);
            }
            HdrList.Remove(hdrPage);
            segSize = getSegSize(hdrSeg);
            Allocator.ReleaseSegment(hdrSeg);
            Footprint -= segSize;
            ret = pSysAlloc->Free(getSegBase(hdrSeg), segSize,
                                  std::size_t(1) << std::size_t(hdrSeg->AlignShift));
        }
    }
    return ret;
}
