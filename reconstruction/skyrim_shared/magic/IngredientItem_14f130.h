// Source exposure: mixed (community declarations; sibling symbol data and a sibling game-code body through the merged ScatterTable_14f8c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the table and its insertion function are those of the merged ScatterTable_14f8c0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTScatterTable.h:228
// IngredientItem, formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// IngredientItem::Function14f130: GUESS; the name is the inventory placeholder from the RVA.
// g_unk20766C8, AddKey, a_set, a_key, previous, a_other, unk00: GUESS(low)
#pragma once
#include <cstdint>
#include <cstddef>

#include "unmapped/support/ScatterTable_14f8c0.h"

// A set of pairs of ingredients, each pair as one key made of the two form ids.
extern ScatterTable_14f8c0 g_unk20766C8;  // 20766C8

// Adds a key to a set. A set has no values, so the key itself is passed where a map passes its value; the callee does not read it.
inline bool AddKey(ScatterTable_14f8c0& a_set, const std::uint64_t& a_key)
{
    NoOpPreviousValueFunctor_14f8c0 previous;
    return a_set.SetAtImpl(a_key, reinterpret_cast<const SetValue_14f8c0&>(a_key), previous);
}

class IngredientItem
{
public:
    std::uint8_t unk00[0x14];
    std::uint32_t formID;  // 14
    void Function14f130(IngredientItem* a_other);
};

static_assert(offsetof(IngredientItem, formID) == 0x14, "form id offset");
