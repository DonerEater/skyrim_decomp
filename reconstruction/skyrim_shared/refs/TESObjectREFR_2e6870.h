// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger names).
// Code origin: drafted from the pinned image listing; the handle classes, the list and GetHandle come from the shared headers, which name their sources.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none; the shared headers name theirs
// TESObjectREFR, BGSBaseAlias, BGSRefAlias, BGSMessage, TESQuest: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// aliasName, owningQuest, aliasID, BGSBaseAlias::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRefAlias::Function2fb870: GUESS(low); the names of the merged units that compare these callees
// TESObjectREFR::Function2e6870, ClearsNameOnRemove, kClearNameOnRemoveBit, GetOwningQuest, a_alias, entry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "TESObjectREFR_180a90.h"
#include "../../bscore/BSSimpleList_2e6870.h"
#include "../inventory/InventoryChanges_2e6870.h"

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();  // 00

    static constexpr std::uint32_t kClearNameOnRemoveBit = 17;

    // Whether the name the alias gave goes away together with the alias.
    bool ClearsNameOnRemove() const { return (flags >> kClearNameOnRemoveBit) & 1; }

    // The quest the alias belongs to.
    TESQuest* GetOwningQuest() const { return owningQuest; }

    const char*   aliasName;    // 08
    TESQuest*     owningQuest;  // 10
    std::uint32_t aliasID;      // 18
    std::uint32_t flags;        // 1C
};
static_assert(offsetof(BGSBaseAlias, flags) == 0x1C, "BGSBaseAlias::flags offset");

class BGSRefAlias : public BGSBaseAlias
{
public:
    // guess: the message that holds the display name of the alias
    BGSMessage* Function2fb870() const;  // callee at 0x2fb870
};
