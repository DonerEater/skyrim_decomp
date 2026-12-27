// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14f130 IngredientItem::Function14f130
// CI hash: 0x14f130 ?Function14f130@IngredientItem@@QEAAXPEAV1@@Z
// Adapted bodies: none.
#include "IngredientItem_14f130.h"
#include <algorithm>

// Remembers that this ingredient was combined with another one. The order of the two does not matter.
void IngredientItem::Function14f130(IngredientItem* a_other)
{
    const std::uint32_t a = formID;
    const std::uint32_t b = a_other->formID;
    const std::uint32_t hi = std::max(a, b);
    const std::uint32_t lo = std::min(b, a);
    std::uint32_t noValue;  // not set, and not read by the callee
    std::uint64_t key = (static_cast<std::uint64_t>(hi) << 32) | lo;
    g_unk20766C8.Function14f8c0(key, key, noValue);
}
