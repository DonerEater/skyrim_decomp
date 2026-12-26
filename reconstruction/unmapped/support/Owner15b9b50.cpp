// Source exposure: binary-analysis (the pinned image listing and its import table).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x15b9b50 Owner15b9b50::Function15b9b50
// CI hash: 0x15b9b50 ?Function15b9b50@Owner15b9b50@@QEAAXXZ
#include "Owner15b9b50.h"

// Lets the socket wait for one connection.
void Owner15b9b50::Function15b9b50()
{
    listen(unk10, 1);
}
