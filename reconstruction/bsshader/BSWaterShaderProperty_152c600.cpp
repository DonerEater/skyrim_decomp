// Source exposure: mixed (the executable's run-time type information; the pinned image listing; CrashLogger PDB names through the included header).
// Code origin: adapted from the merged unmapped/support/BSWaterShaderProperty_152d450, which has the deleting form of this destructor.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x152c600 BSWaterShaderProperty::~BSWaterShaderProperty
// CI hash: 0x152c600 ??1BSWaterShaderProperty@@UEAA@XZ
// Adapted bodies: the compared body, from reconstruction/unmapped/support/BSWaterShaderProperty_152d450.cpp.
#include "BSWaterShaderProperty_152c600.h"

// Clears the render passes, then the members release what they hold.
BSWaterShaderProperty::~BSWaterShaderProperty()
{
    passesC8.Clear();
    if (passC0 != nullptr) {
        passC0->ClearRenderPass();
        passC0 = nullptr;
    }
    DoClearRenderPasses();
}
