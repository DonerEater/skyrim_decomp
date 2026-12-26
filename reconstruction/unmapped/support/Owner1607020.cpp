// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x1607020 Owner1607020::Function1607020
// CI hash: 0x1607020 ?Function1607020@Owner1607020@@QEAAXH@Z
// 0x1607040 Owner1607020::Function1607040
// CI hash: 0x1607040 ?Function1607040@Owner1607020@@QEBAHXZ
// 0x160b410 Owner1607020::Function160b410
// CI hash: 0x160b410 ?Function160b410@Owner1607020@@QEAAXXZ
#include "Owner1607020.h"

// guess: sets the right edge from the left one and the width.
void Owner1607020::Function1607020(std::int32_t a_width)
{
    unk18 = unk10 + a_width;
}

// guess: gives the width.
std::int32_t Owner1607020::Function1607040() const
{
    return static_cast<std::int32_t>(unk18 - unk10);
}

// guess: makes it 300 wide.
void Owner1607020::Function160b410()
{
    unk18 = unk10 + 300.0F;
}
