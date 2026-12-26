// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BGSPerk, BGSPerk::perkConditions: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSPerk::Function3974c0, ConditionItem, ConditionItem::next, ConditionItem::functionID, ConditionItem::param1, GetIsSexConditionFunction: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

class TESObjectREFR;

bool GetIsSexConditionFunction(TESObjectREFR* a_thisObj, void* a_param1, void* a_param2, double& a_result);

struct ConditionItem
{
    ConditionItem* next;
    std::uint8_t pad08[0x10];
    std::uint16_t functionID;
    std::uint8_t pad1A[0x06];
    void* param1;
};
static_assert(offsetof(ConditionItem, next) == 0x00, "ConditionItem::next offset");
static_assert(offsetof(ConditionItem, functionID) == 0x18, "ConditionItem::functionID offset");
static_assert(offsetof(ConditionItem, param1) == 0x20, "ConditionItem::param1 offset");

class BGSPerk : public TESForm
{
public:
    bool Function3974c0(TESObjectREFR* a_target) const;

    std::uint8_t pad20[0x38];
    ConditionItem* perkConditions;
    std::uint8_t pad60[0x20];
};
static_assert(offsetof(BGSPerk, perkConditions) == 0x58, "BGSPerk::perkConditions offset");
static_assert(sizeof(BGSPerk) == 0x80, "BGSPerk size");
