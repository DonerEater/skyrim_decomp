// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names and sibling sources through AutoMemContext.h and ScatterTableTraits_15634d0.h; CrashLogger PDB names, 2013 map names and community headers through the latter).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1562d10 ShaderLoader1562d10::Function1562d10
// CI hash: 0x1562d10 ?Function1562d10@ShaderLoader1562d10@@QEAAXPEAUShaderFile1562d10@@PEAUShaderSet1562d10@@@Z
// Adapted bodies: none
#include "ShaderLoader1562d10_1562d10.h"

#include "../../bscore/AutoMemContext.h"

namespace
{
    // The allocation context for shaders.
    constexpr std::uint32_t kShaderContext = 0x1C;
}

// Reads the next shader of a file and adds it to the set. A shader that is in the set already stays.
void ShaderLoader1562d10::Function1562d10(ShaderFile1562d10* a_file, ShaderSet1562d10* a_set)
{
    AutoMemContext context(kShaderContext);
    Object_15634d0* shader = g_renderer3331f40.Function100fc10(a_file, nullptr);
    if (shader) {
        const std::uint32_t id = shader->uiID;
        KeepValueFunctor    keep;
        a_set->shaders.ConditionalSetAt(id, shader, keep);
    }
}
