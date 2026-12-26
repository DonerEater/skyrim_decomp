// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the executable's RTTI; CommonLibSSE-NG declarations labelled below and through GHashSetBase_de8370.h).
// Code origin: written from the pinned image listing; the empty GFxState destructor follows the merged GFxRenderConfig_e77f20.h; the table clearing comes from GHashSetBase_de8370.h, which adapts it from CommonLibSSE-NG, and the layout of GFxFontCacheManager follows reconstruction/thirdparty/scaleform/GFxTextClipboard_d8eb20.h on contrib/batch-54 (pull request 4096, commit 7d97c9fb04, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe6dce0 GFxFontCacheManager::~GFxFontCacheManager
// CI hash: 0xe6dce0 ??1GFxFontCacheManager@@UEAA@XZ
// Adapted bodies: GFxState::~GFxState follows the merged GFxRenderConfig_e77f20.h; GHashSetBase::Clear is adapted in GHashSetBase_de8370.h.
#include "GFxFontCacheManager_e6dce0.h"

// Deletes the font cache.
GFxFontCacheManager::~GFxFontCacheManager()
{
    delete fontCache;
}
