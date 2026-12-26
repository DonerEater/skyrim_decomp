// Source exposure: mixed (2013 map names; run-time type information; community headers; CrashLogger PDB names, and its layouts through BSTArray_ce0cb0.h; sibling decompilation code through AutoMemContext.h; names from a sibling symbol file through bhkAabbPhantom_1083610.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the steps are those of the merged bhkAutoWater::Unk_2E (bshavok/bhkAutoWater_526540.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5263a0 BGSWaterCollisionManager::bhkAutoWater::bhkAutoWater
// CI hash: 0x5263a0 ??0bhkAutoWater@BGSWaterCollisionManager@@QEAA@PEAUbhkCinfo@@@Z
// kWaterFilter, context, info, box: GUESS(low)
// Adapted bodies: bhkAutoWater::Build from bhkAutoWater::Unk_2E of the merged bshavok/bhkAutoWater_526540.cpp; the constructor of BGSWaterUpdateI from the merged bshavok/bhkAutoWater_526540.h; operator new and operator delete of hkpAabbPhantom from the merged bshavok/CinfoTransform.h
#include "bhkAutoWater_5263a0.h"

namespace
{
    // The whole collision filter of water; its low seven bits are the layer.
    constexpr std::uint32_t kWaterFilter = 0x2000B;
}

// The same steps as Unk_2E (0x526540). guess: the original calls that function here and has it expanded in place; its body
// stands in the merged bhkAutoWater_526540.cpp, whose header cannot be included here.
inline void BGSWaterCollisionManager::bhkAutoWater::Build(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kPhantomMemoryContext);

    const bhkAabbPhantomCinfo* info = reinterpret_cast<const bhkAabbPhantomCinfo*>(a_cinfo);
    bshkAutoWater*             box = new bshkAutoWater(info->aabb, kWaterFilter);
    SetReferencedObject(box);
    box->removeReference();
    Unk_31(a_cinfo);
}

// Builds the wrapper and its Havok box from the settings.
BGSWaterCollisionManager::bhkAutoWater::bhkAutoWater(bhkCinfo* a_cinfo)
{
    Build(a_cinfo);
}
