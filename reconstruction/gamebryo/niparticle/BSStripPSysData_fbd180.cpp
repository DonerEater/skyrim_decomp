// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names and layout; community declarations and sibling sources through the included shared headers; sibling source f3_decomp, cited for a resemblance only; the pinned image listing).
// Code origin: the clone form follows the merged 0xfaa8a0 (reconstruction/gamebryo/niparticle/NiPSysData_faa8a0.cpp); the copy of the strips is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// kParticleMemoryContext, strips, count, clone, CopyBlock, a_to, a_from: GUESS(low)
// 0xfbd180 BSStripPSysData::CreateClone
// CI hash: 0xfbd180 ?CreateClone@BSStripPSysData@@UEAAPEAVNiObject@@AEAVNiCloningProcess@@@Z
// Adapted bodies: the start of CreateClone, after the merged 0xfaa8a0 (reconstruction/gamebryo/niparticle/NiPSysData_faa8a0.cpp)
#include "BSStripPSysData_fbd180.h"

#include <cstring>

#include "bscore/AutoMemContext.h"

// The allocation context particle data switches to.
const std::uint32_t kParticleMemoryContext = 0x42;

// Copies a block of memory.
inline void CopyBlock(void* a_to, const void* a_from, std::size_t a_size)
{
    std::memcpy(a_to, a_from, a_size);
}

// Makes a new object of this class with copies of the members, of every strip and of the points in it.
NiObject* BSStripPSysData::CreateClone(NiCloningProcess& a_cloning)
{
    AutoMemContext context(kParticleMemoryContext);
    BSStripPSysData* clone = new BSStripPSysData;
    NiPSysData::CopyMembers(clone, a_cloning);

    clone->maxPointCount = maxPointCount;
    clone->unkB0 = unkB0;
    clone->unkB4 = unkB4;
    clone->doZPrepass = doZPrepass;
    clone->pointLifetime = pointLifetime;

    const std::uint16_t count = maxNumVertices;
    StripData* strips = static_cast<StripData*>(Functioneac790(count * sizeof(StripData)));
    for (std::uint32_t i = 0; i < count; ++i) {
        strips[i].lastUpdateTime = stripData[i].lastUpdateTime;
        strips[i].pointCount = stripData[i].pointCount;
        strips[i].segmentCount = stripData[i].segmentCount;
        strips[i].ptCapacity = stripData[i].ptCapacity;
        strips[i].headIndex = stripData[i].headIndex;
        strips[i].tailIndex = stripData[i].tailIndex;
        strips[i].ptRingBuffer = static_cast<StripPointData*>(Functioneac790(strips[i].ptCapacity * sizeof(StripPointData)));
        CopyBlock(strips[i].ptRingBuffer, stripData[i].ptRingBuffer, stripData[i].pointCount * sizeof(StripPointData));
    }
    clone->stripData = strips;
    return clone;
}
