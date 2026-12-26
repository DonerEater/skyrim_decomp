// Source exposure: mixed (the pinned image listing; run-time type information; CrashLogger PDB names; community headers; sibling game-code names and 2013 linker map names through the included header).
// Code origin: drafted from the pinned image listing; names are labelled in the headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2292f0 InventoryEntryData::Function2292f0
// Adapted bodies: none
#include "InventoryEntryData_2292f0.h"

// Tells whether a stack of the item is a quest object of a quest that also needs the reference.
bool InventoryEntryData::Function2292f0(const TESObjectREFR* a_ref) const
{
    bool result = false;
    if (a_ref) {
        const auto* const refAliases = static_cast<const ExtraAliasInstanceArray*>(a_ref->extraList.GetByType(ExtraDataType::kAliasInstanceArray));
        if (refAliases) {
            BSTArray<TESQuest*, BSScrapArrayAllocator> quests;
            for (std::uint32_t i = 0; i < refAliases->aliases.QSize(); ++i) {
                const BGSRefAliasInstanceData* const instance = refAliases->aliases.QItems()[i];
                // NOTE: original; the alias is not tested for null here, unlike below.
                if (instance && instance->alias->IsQuestObject()) {
                    quests.Add(instance->quest);
                }
            }
            for (const BSSimpleList<ExtraDataList*>* node = extraLists; node && node->item; node = node->next) {
                const auto* const aliases = static_cast<const ExtraAliasInstanceArray*>(node->item->GetAliasInstanceArray());
                if (aliases) {
                    for (std::uint32_t i = 0; i < aliases->aliases.QSize(); ++i) {
                        const BGSRefAliasInstanceData* const instance = aliases->aliases.QItems()[i];
                        if (instance && instance->alias && instance->alias->IsQuestObject() && quests.Find(instance->quest) != BSTArrayBase::kNoIndex) {
                            result = true;
                            break;  // NOTE: original; the other stacks are still looked at
                        }
                    }
                }
            }
        }
    }
    return result;
}
