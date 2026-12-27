// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; minimal stand-ins keep only the storage this body reads.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IngredientItem, TESForm, formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IngredientItem::Function14f130: GUESS; the name is the inventory placeholder from the RVA.
// g_unk20766C8, Function14f8c0, unk30: GUESS(low); the global, the callee and the out slot are read from the listing.
#pragma once
#include <cstdint>
#include <cstddef>

class IngredientItem;

// A set of pairs of ingredients, keyed by their two form ids.
class IngredientMap
{
public:
    // Adds a_key to the set. a_lookupKey is the same key, and the last argument is not read, because a set has no values.
    bool Function14f8c0(const std::uint64_t& a_lookupKey, const std::uint64_t& a_key, const std::uint32_t& a_noValue);  // callee at 0x14f8c0
};

extern IngredientMap g_unk20766C8;  // 20766C8

class IngredientItem
{
public:
    std::uint8_t unk00[0x14];
    std::uint32_t formID;  // 14
    void Function14f130(IngredientItem* a_other);
};

static_assert(offsetof(IngredientItem, formID) == 0x14, "form id offset");
