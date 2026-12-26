// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names and the BSShaderAccumulator layout record; community declarations via skyrim_shared/sky/SkyObject_41a180.h, gamebryo/nimain/NiPointer.h and bscore/MemoryManager.h; the FNV and Fallout 3 siblings through gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; CrashLogger names where labelled, placeholder names otherwise.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x41adf0 Sun_41adf0::Sun_41adf0
// Adapted bodies: none.
#include "Sun_41adf0.h"

// Starts with no scene objects, no glare and no occlusion tests, and makes the sun's own accumulator.
Sun_41adf0::Sun_41adf0()
{
    unk08 = nullptr;
    sunBaseNode = nullptr;
    sunGlareNode = nullptr;
    sunBase = nullptr;
    sunQuery = nullptr;
    sunGlare = nullptr;
    light = nullptr;
    cloudLight = nullptr;
    glareScale = 0.0f;
    doOcclusionTests = false;
    sunAccumulator = new ShaderAccumulator_41adf0(kSunAccumulatorSize);
}
