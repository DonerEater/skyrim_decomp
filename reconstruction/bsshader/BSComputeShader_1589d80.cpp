// Source exposure: mixed (the pinned image listing; community declarations; the sources of the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1589d80 BSComputeShader::Function1589d80
// Adapted bodies: none here; the map comes from bscore/BSTHashMap_3c3ec0.h
#include "BSComputeShader_1589d80.h"

// Reads a count and that many compiled shaders from the file, stores each under its id, and returns
// how many shaders the map then holds.
std::uint32_t BSComputeShader::Function1589d80(ShaderFile1589d80* a_file)
{
    if (a_file->traits.bValid) {
        std::uint32_t count = 0;
        a_file->traits.Read(&count, sizeof(count));
        for (std::uint32_t i = 0; i < count; ++i) {
            BSGraphics::ComputeShader* shader = g_renderer3331f40.Function10102d0(a_file, this);
            if (shader) {
                shadersMap.SetAt(shader->id, shader);
            }
        }
    }
    return shadersMap.QSize();
}
