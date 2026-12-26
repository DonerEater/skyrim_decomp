// Source exposure: mixed (community headers through GFxState_e6d820.h; CrashLogger PDB names and layouts through GFxFontCacheManager_e6d820.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6d820 GFxFontCacheManager::GFxFontCacheManager
// 0xe6d8d0 GFxFontCacheManager::GFxFontCacheManager
// CI hash: 0xe6d820 ??0GFxFontCacheManager@@QEAA@AEBUGlyphTextureParams@@_N1@Z
// CI hash: 0xe6d8d0 ??0GFxFontCacheManager@@QEAA@_N0@Z
#include "GFxFontCacheManager_e6d820.h"

// Starts with the default settings and creates the cache from the texture layout given.
GFxFontCacheManager::GFxFontCacheManager(const GlyphTextureParams& a_params, bool a_enableDynamicCache, bool a_debugHeap) :
    GFxState(StateType::kFontCacheManager),
    dynamicCacheEnabled(a_enableDynamicCache),
    unk35(false),
    unk38(1.0F),
    vectorParams(0x200, 0.3F, 0.055F, 0.01F, 1),
    cache(nullptr)
{
    CreateCache(a_params, a_debugHeap);
}

// Starts with the default settings and creates the cache with the default texture layout.
GFxFontCacheManager::GFxFontCacheManager(bool a_enableDynamicCache, bool a_debugHeap) :
    GFxState(StateType::kFontCacheManager),
    dynamicCacheEnabled(a_enableDynamicCache),
    unk35(false),
    unk38(1.0F),
    vectorParams(0x200, 0.28F, 0.055F, 0.01F, 1),
    cache(nullptr)
{
    CreateCache(GlyphTextureParams(), a_debugHeap);
}
