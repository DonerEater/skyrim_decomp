// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4a35d0 Owner4a35d0::Function4a35d0
// CI hash: 0x4a35d0 ?Function4a35d0@Owner4a35d0@@QEAA?AUHandle4a35d0@@XZ
#include "Owner4a35d0.h"

// Gives the handle of the object, or the shared one while the flag is set.
Handle4a35d0 Owner4a35d0::Function4a35d0()
{
    Handle4a35d0 result = g_handle219e55c;
    if (!unk08) {
        result = unk10;
    }
    return result;
}
