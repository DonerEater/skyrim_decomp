// Source exposure: mixed (community declarations through the shared headers TESQuest.h and dialogue/TESTopic.h; the array and map families through bscore/BSTArray_ce0a20.h and bscore/BSTHashMap_3d5c70.h, which carry sibling, sibling symbol map and CrashLogger PDB labels of their own; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3da250 TESQuest::CollectTopicsWithoutInfos
// Adapted bodies: none.
#include "TESQuest_3da250.h"

// Collects into a_topics, once each, the topics of the quest that have no infos.
void TESQuest::CollectTopicsWithoutInfos(BSTArray<TESTopic*, BSScrapArrayAllocator>* a_topics)
{
    const auto addTopics = [a_topics](TopicArray* a_list) {
        if (a_list) {
            for (TopicArray::Iterator it = a_list->Begin(), last = a_list->End(); it != last; ++it) {
                TESTopic* topic = *it;
                if (topic->numTopicInfos == 0) {
                    a_topics->AddUnique(topic);
                }
            }
        }
    };
    ForEachBranchedTopicArray(addTopics);
    for (std::uint32_t i = 0; i < kTotal - kBranchedTotal; ++i) {
        addTopics(&topics[i]);
    }
}
