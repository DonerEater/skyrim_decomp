// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xdeb9d0 GFxGlyphSettings::CopyFrom
// CI hash: 0xdeb9d0 ?CopyFrom@GFxGlyphSettings@@QEAAXPEAVGFxGlyphSettingsSource@@@Z
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxGlyphSettings_deb9d0.h"

// Copies the settings.
void GFxGlyphSettings::CopyFrom(GFxGlyphSettingsSource* a_source)
{
    GLock::Locker locker(&lock);
    if (a_source) {
        unkAC = a_source->GetUnkAC();
        unkB0 = a_source->GetUnkB0();
        unkB4 = a_source->GetUnkB4();
        unkB8 = a_source->GetUnkB8();
        unkBC = a_source->GetUnkBC();
    }
}
