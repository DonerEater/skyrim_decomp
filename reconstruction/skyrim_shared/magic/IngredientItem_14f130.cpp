// Source exposure: mixed (community headers; sibling symbol data and a sibling game-code body through the merged ScatterTable_14f8c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14f130 IngredientItem::Function14f130
// CI hash: 0x14f130 ?Function14f130@IngredientItem@@QEAAXPEAV1@@Z
// Adapted bodies: none.
#include "IngredientItem_14f130.h"
#include <algorithm>

// Adds this ingredient and another one to the set of pairs. The larger form id comes first, so their order does not matter.
void IngredientItem::Function14f130(IngredientItem* a_other)
{
    const std::uint32_t a = formID;
    const std::uint32_t b = a_other->formID;
    const std::uint32_t hi = std::max(a, b);
    const std::uint32_t lo = std::min(b, a);
    const std::uint64_t key = (static_cast<std::uint64_t>(hi) << 32) | lo;
    AddKey(g_unk20766C8, key);
}
