// Source exposure: mixed (the pinned image listing; community declarations; list helper bodies read from the fnv_decomp sibling).
// Code origin: from the pinned image listing; the function and the list template follow the merged skyrim_shared/quest/TESQuestStage_3e1820.h, the sibling bodies are cited below.
// Adapted bodies: BSSimpleList::RemoveHead, BSSimpleList::IsEmpty and BSSimpleList::~BSSimpleList follow momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl (CC0-1.0); TESFaction::Function3b5830 and BSSimpleList::Remove follow the merged TESQuestStage_3e1820.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty, and ~BSSimpleList at :75 and RemoveHead at :97; adapted; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x3b5830 TESFaction::Function3b5830
// CI hash: 0x3b5830 ?Function3b5830@TESFaction@@QEAAXPEAURANK_DATA@@@Z
#include "TESFaction_3b5830.h"

// Takes the rank out of the faction's rank list; a rank that is not in the list is left alone. The rank itself is not deleted.
void TESFaction::Function3b5830(RANK_DATA* a_rank)
{
    BSSimpleList<RANK_DATA*>* node = &rankData;
    BSSimpleList<RANK_DATA*>* previous = nullptr;
    while (node && !node->IsEmpty()) {
        if (node->item == a_rank) {
            if (previous) {
                previous->Remove(a_rank);
            } else {
                node->RemoveHead();
            }
            node = nullptr;
        } else {
            previous = node;
            node = node->next;
        }
    }
}
