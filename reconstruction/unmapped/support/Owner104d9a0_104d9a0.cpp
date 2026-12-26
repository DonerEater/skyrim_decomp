// Source exposure: mixed (community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x104d9a0 Owner104d9a0::Function104d9a0
// CI hash: 0x104d9a0 ?Function104d9a0@Owner104d9a0@@QEAAXXZ
// Adapted bodies: none.
#include "Owner104d9a0_104d9a0.h"

// Sets the flag and takes the body, if there is one, out of its world.
void Owner104d9a0::Function104d9a0()
{
    bhkSerializable* const wrapped = body;
    flags |= kFlag80;
    if (wrapped != nullptr) {
        wrapped->RemoveFromCurrentWorld();
    }
}
