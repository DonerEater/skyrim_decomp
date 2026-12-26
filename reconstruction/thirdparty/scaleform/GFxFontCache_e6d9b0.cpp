// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations labelled in the included headers).
// Code origin: written from the pinned image listing; the layout and the small destructors follow thirdparty/scaleform/GFxFontCacheManager_e6dce0 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT), and the table clearing comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6d9b0 GFxFontCache::GFxFontCache
// CI hash: 0xe6d9b0 ??0GFxFontCache@@QEAA@PEAVGMemoryHeap@@@Z
// 0xe6dd20 GFxFontCache::~GFxFontCache
// CI hash: 0xe6dd20 ??1GFxFontCache@@QEAA@XZ
// Adapted bodies: ItemPages::~ItemPages (PageList there), CacheSet::~CacheSet and the destructors of the three cell arrays from thirdparty/scaleform/GFxFontCacheManager_e6dce0 of the open pull request 4278 (commit 99008f48d8, same contributor, MIT); CacheMatrix::CacheMatrix follows CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GMatrix2D.h:8 (MIT).
#include "GFxFontCache_e6d9b0.h"

// Sets up an empty cache.
GFxFontCache::GFxFontCache(GMemoryHeap* a_heap) :
    heap(a_heap), unk08(0), unk48(false), unk49(true), unk4A(true), unk4C(1), unk50(1),
    unkDA0(false), unkE88(0x200), slantAngle(0.3f), unkE90(0.055f), unkE94(0.01f)
{
    slantMatrix.SetShear(-slantAngle, 0.0f);
    unk10.cache = this;
    unk20.cache = this;

    std::uint32_t step = 0;
    for (std::uint32_t i = 0; i < 256; ++i) {
        if (i > g_stepLimits20ce7f0[step + 1]) {
            ++step;
        }
        steps[i] = static_cast<std::uint8_t>(step);
    }
}

// Empties the cache; the members then free their memory.
GFxFontCache::~GFxFontCache()
{
    Clear();
}
