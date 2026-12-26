// Near miss: 66.1% | register-schedule
// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; the executable's RTTI).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x538710 BGSStoryManagerQuestNode::InitItemImpl
// Adapted bodies: QuestHashTable::Insert, SetEntry and GetNewEntry follow this repository's reconstruction/unmapped/support/Function_539290.h/.cpp (CC0-1.0). The array's operator[] follows, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:468 (MIT); that body was not opened.
#include "include/538710/BGSStoryManagerQuestNode_538710.h"

// Resolves the node's quest form IDs after loading. The per-quest flag and reset maps were keyed
// by form ID and are re-keyed by quest; quests that did not resolve and repeated quests are
// dropped; the last-run times are reset and the stored reset hours become days.
void BGSStoryManagerQuestNode::InitItemImpl()
{
    if (IsInitialized(this)) {
        return;
    }

    BGSStoryManagerNodeBase::InitItemImpl();

    bool replaced;
    const std::uint32_t loadedCount = quests.Size();
    for (std::uint32_t i = 0; i < loadedCount; ++i) {
        const FormID questID = FormIDOf(quests[i]);
        TESQuest* const quest = dynamic_cast<TESQuest*>(LookupFormByID(questID));
        quests[i] = quest;

        TESQuest* const loadKey = reinterpret_cast<TESQuest*>(static_cast<std::uintptr_t>(questID));
        std::uint32_t flags;
        if (perQuestFlags.GetValue(loadKey, flags)) {
            if (quest) {
                perQuestFlags.Insert(quest, flags, &replaced);
            }
            perQuestFlags.Remove(loadKey);
        }

        float hours = 0.0f;
        if (perQuestHoursUntilReset.GetValue(loadKey, hours)) {
            if (quest) {
                perQuestHoursUntilReset.Insert(quest, hours, &replaced);
            }
            perQuestHoursUntilReset.Remove(loadKey);
        }
    }

    for (std::uint32_t i = 0; i < quests.Size(); ++i) {
        TESQuest* quest = quests[i];
        bool duplicate = false;
        if (quest) {
            for (std::uint32_t earlier = 0; earlier < i; ++earlier) {
                if (quest == quests[earlier]) {
                    duplicate = true;
                }
            }
        }
        if (!quest || duplicate) {
            quests.RemoveAt(i);
            --i;
        }
    }

    childrenLastRun.Resize(quests.Size());
    for (std::uint32_t i = 0; i < quests.Size(); ++i) {
        childrenLastRun[i] = 0.0f;
    }

    for (std::uint32_t i = 0; i < quests.Size(); ++i) {
        const float hoursUntilReset = Function5382a0(quests[i]);
        if (hoursUntilReset > 0.0f) {
            TESQuest* quest = quests[i];
            float daysUntilReset = hoursUntilReset * (1.0f / 24.0f);
            perQuestHoursUntilReset.Insert(quest, daysUntilReset, &replaced);
        }
    }

    SetInitialized(this, true);
}
