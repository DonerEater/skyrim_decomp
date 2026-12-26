// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x12ef60 Owner12ef60::Function12ef60
// CI hash: 0x12ef60 ?Function12ef60@Owner12ef60@@QEAAXXZ
#include "Owner12ef60.h"

// Moves its pointer back by one value.
// guess: the pointer is the end of a list, so this takes the last value away.
void Owner12ef60::Function12ef60()
{
    --unk08;
}
