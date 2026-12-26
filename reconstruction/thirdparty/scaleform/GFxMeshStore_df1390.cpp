// Source exposure: mixed (community headers and CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// 0xdf1390 GFxMeshStore::~GFxMeshStore
// CI hash: 0xdf1390 ??1GFxMeshStore@@UEAA@XZ
// Adapted bodies: none
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
#include "GFxMeshStore_df1390.h"

// Takes itself out of its owner and throws everything away.
GFxMeshStore::~GFxMeshStore()
{
    owner->SetListener(nullptr);
    owner->SetStore(nullptr);
    Clear();
}
