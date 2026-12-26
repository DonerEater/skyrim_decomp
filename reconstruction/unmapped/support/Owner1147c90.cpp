// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1147c90 Owner1147c90::Function1147c90
// CI hash: 0x1147c90 ?Function1147c90@Owner1147c90@@QEAAXXZ
#include "Owner1147c90.h"

// Puts the second value of each node back into the first, when the count is not zero.
void Owner1147c90::Function1147c90()
{
    if (unkE8) {
        for (Node1147c90* node = unk30; node; node = node->unk00) {
            node->unk50 = node->unk54;
        }
    }
}
