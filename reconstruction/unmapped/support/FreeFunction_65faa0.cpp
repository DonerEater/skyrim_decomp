// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x65faa0 Function65faa0
#include "FreeFunction_65faa0.h"

// Reads the plugin names and loads the archives of each plugin.
void Function65faa0()
{
    NameArray_65faa0 names(32);
    ReadPluginNames_65faa0(names, true);
    for (const FixedString_65faa0& name : names) {
        LoadPluginArchives_65faa0(name.data);
    }
}
