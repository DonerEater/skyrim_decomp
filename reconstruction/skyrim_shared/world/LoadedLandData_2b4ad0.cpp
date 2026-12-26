// Source exposure: mixed (community declarations; CrashLogger PDB names; class names from the image RTTI; 2013 map symbol names; sibling sources, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the function name is that of the merged skyrim_shared/world/TESObjectLAND_2ae5d0.h, which calls it.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2b4ad0 LoadedLandData::FreeData
// CI hash: 0x2b4ad0 ?FreeData@LoadedLandData@@QEAAXXZ
// Adapted bodies: none in this file; the included headers disclose the pointer, lock and memory context bodies.
#include "LoadedLandData_2b4ad0.h"

// Gives a record back. While fewer than 37 records exist it is reset and kept at the end of the free list, otherwise it is deleted.
// A reset gives the default textures, an empty height range and no border shape; the other members stay as they are.
void LoadedLandData::FreeData()
{
    AutoMemContext context(kLandMemoryContext);
    // NOTE: original accepts a call on a null record and does nothing
    if (this) {
        BSSpinLockGuard lock(g_lock31def18);
        if (g_usedCount31dee84 + g_freeCount31dee80 < kMaxLandData) {
            ++g_freeCount31dee80;
            for (std::uint32_t i = 0; i < 4; ++i) {
                defQuadTextures[i] = g_defaultLandTexture31def00;
            }
            heightExtents.x = FLT_MAX;
            heightExtents.y = -FLT_MAX;
            border = nullptr;
            *g_freeTail207b800 = this;
            unk49C8 = nullptr;
            g_freeTail207b800 = &unk49C8;
        } else {
            delete this;
        }
        --g_usedCount31dee84;
    }
}
