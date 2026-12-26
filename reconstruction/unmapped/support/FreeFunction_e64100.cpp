// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe64100 Owner_e64100::~Owner_e64100
// CI hash: 0xe64100 ??1Owner_e64100@@UEAA@XZ
// Adapted bodies: none
#include "FreeFunction_e64100.h"

// Unregisters any attached listener, frees auxiliary buffers and node blocks, and destroys member arrays.
Owner_e64100::~Owner_e64100()
{
    listener70.Reset();
}
