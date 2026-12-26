// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; CommonLibSSE-NG declarations; through NiPointer.h, sibling source; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1553390 BSSkyShaderProperty_1553390::BSSkyShaderProperty_1553390
// CI hash: 0x1553390 ??0BSSkyShaderProperty_1553390@@QEAA@XZ
// Adapted bodies: none.
#include "BSSkyShaderProperty_1553390.h"

// Starts with the default colour and without textures.
BSSkyShaderProperty_1553390::BSSkyShaderProperty_1553390()
{
    unkBE = false;
    unkB8 = 0;
    unkC0 = 8;
    unkBC = 0;
    colour = g_colour20ceed0;
    for (std::uint32_t i = 0; i < 3; ++i) {
        textures[i] = nullptr;
    }
}
