// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FindAliasID188c10, FindAliasID188c10::Visit, foundID, sought, a_instance, kNoAlias: GUESS(low) STANDIN; no table or caller names the class, its two members are read from the listing
// BGSBaseAlias: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSBaseAlias::aliasName, BGSBaseAlias::owningQuest, BGSBaseAlias::aliasID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest, BGSRefAliasInstanceData, BSContainer, ForEachResult, kStop, kContinue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); from skyrim_shared/extradata/ExtraAliasInstanceArray_187920.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ExtraAliasInstanceArray_187920.h"

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();

    const char*   aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "aliasID offset");

// The value that stands for no alias.
constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;

// Looks for the alias of one quest among the aliases a reference fills.
class FindAliasID188c10
{
public:
    // Takes the alias number when the instance belongs to the quest; asks to stop once a number is known.
    BSContainer::ForEachResult Visit(const BGSRefAliasInstanceData* a_instance);  // compared: 0x188c10

    std::uint32_t   foundID;  // 00
    const TESQuest* sought;   // 08
};
static_assert(offsetof(FindAliasID188c10, sought) == 0x8, "sought offset");
