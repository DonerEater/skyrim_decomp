// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through BSTArray_ce0cb0.h; sibling decompilation code through AutoMemContext.h; names from a sibling symbol file through bhkAabbPhantom_1083610.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x526540 BGSWaterCollisionManager::bhkAutoWater::Unk_2E
// CI hash: 0x526540 ?Unk_2E@bhkAutoWater@BGSWaterCollisionManager@@UEAAXPEAUbhkCinfo@@@Z
// kWaterFilter, context, info: GUESS(low)
// Adapted bodies: none
#include "bhkAutoWater_526540.h"

namespace
{
    // The whole collision filter of water; its low seven bits are the layer.
    constexpr std::uint32_t kWaterFilter = 0x2000B;
}

// Builds the Havok box of water from the wrapper's settings.
void BGSWaterCollisionManager::bhkAutoWater::Unk_2E(bhkCinfo* a_cinfo)
{
    AutoMemContext context(kPhantomMemoryContext);

    bhkAabbPhantomCinfo* info = static_cast<bhkAabbPhantomCinfo*>(a_cinfo);
    AttachHavokObject(*this, new bshkAutoWater(info->aabb, kWaterFilter));
    Unk_31(info);
}
