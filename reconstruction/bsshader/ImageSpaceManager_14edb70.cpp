// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; CommonLibSSE-NG declarations through the included headers; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14edb70 ImageSpaceManager_14edb70::ReloadAllShaders
// CI hash: 0x14edb70 ?ReloadAllShaders@ImageSpaceManager_14edb70@@QEAAXXZ
// Adapted bodies: none.
#include "ImageSpaceManager_14edb70.h"

// Reloads every shader in the effect list that exists, then the one among the first effects.
void ImageSpaceManager_14edb70::ReloadAllShaders()
{
    for (std::uint32_t i = kFirstShader; i < kFirstShader + kShaderCount; ++i) {
        if (effects._data[i]) {
            static_cast<BSImagespaceShader_14edb70*>(effects._data[i])->ReloadShaders(false);
        }
    }
    static_cast<BSImagespaceShader_14edb70*>(effects._data[kLastReloaded])->ReloadShaders(false);
}
