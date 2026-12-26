// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Actor::CalculateSellsBuysObject, from f4blk_140d70000_e_o2.cpp:987; the shared headers name theirs
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_e_o2.cpp:987
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402d0000_3_f2.cpp:69
// Actor::CalculateSellsBuysObject, object, stolen, buying, ignoreStolenRestrictions, ignoreKeywords, VendorKeywordVisitor, VendorKeywordVisitor::matches: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Actor, TESForm, BGSListForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESFaction::vendorData, FACTION_VENDOR_DATA, FACTION_VENDOR_DATA::vendorValues, FACTION_VENDOR_DATA::vendorSellBuyList, FACTION_VENDOR_DATA_VALUES, FACTION_VENDOR_DATA_VALUES::startHour, FACTION_VENDOR_DATA_VALUES::endHour, FACTION_VENDOR_DATA_VALUES::locationRadius, FACTION_VENDOR_DATA_VALUES::buysStolen, FACTION_VENDOR_DATA_VALUES::notBuySell, FACTION_VENDOR_DATA_VALUES::buysNonStolen: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// TESFaction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, bases are left out
// BSContainer, BSContainer::ForEachResult, a_keyword: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function320140, a_list, a_form: GUESS(low); as in the merged unit skyrim_shared/conditions/ConditionFunctions_338d20.h, an index that is negative when the form is absent
// VendorKeywordVisitor::list, unk0B, unk0C, unk10, unk30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_180a90.h"
#include "../forms/TESBoundObject_2ffd70.h"

class BGSListForm : public TESForm
{
};

std::int32_t Function320140(BGSListForm* a_list, const BGSKeyword* a_form);  // callee at 0x320140

struct FACTION_VENDOR_DATA_VALUES
{
    std::uint16_t startHour;       // 0
    std::uint16_t endHour;         // 2
    std::uint32_t locationRadius;  // 4
    bool          buysStolen;      // 8
    bool          notBuySell;      // 9
    bool          buysNonStolen;   // A
    std::uint8_t  unk0B;           // B
};
static_assert(sizeof(FACTION_VENDOR_DATA_VALUES) == 0x0C, "FACTION_VENDOR_DATA_VALUES size");

struct FACTION_VENDOR_DATA
{
    FACTION_VENDOR_DATA_VALUES vendorValues;       // 00
    std::uint32_t              unk0C;              // 0C
    std::uint8_t               unk10[0x10];        // 10
    BGSListForm*               vendorSellBuyList;  // 20
};
static_assert(offsetof(FACTION_VENDOR_DATA, vendorSellBuyList) == 0x20, "FACTION_VENDOR_DATA::vendorSellBuyList offset");

// Partial view of a faction: the bases after the name are left out.
class TESFaction : public TESForm, public TESFullName
{
public:
    std::uint8_t        unk30[0x78];  // 30
    FACTION_VENDOR_DATA vendorData;   // A8
};
static_assert(offsetof(TESFaction, vendorData) == 0xA8, "TESFaction::vendorData offset");
