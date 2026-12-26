// Source exposure: mixed (the pinned image listing; the New Vegas sibling source through bscore/ByteOrder.h).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x146c20 Owner146c20::Function146c20
// CI hash: 0x146c20 ?Function146c20@Owner146c20@@QEAAXXZ
#include "Owner146c20.h"

// Turns the bytes of its numbers around.
void Owner146c20::Function146c20()
{
    ByteOrder::Swap(unk00);
    ByteOrder::Swap(unk08);
    ByteOrder::Swap(unk10);
    ByteOrder::Swap(unk18);
    ByteOrder::Swap(unk20);
    ByteOrder::Swap(unk28);
}
