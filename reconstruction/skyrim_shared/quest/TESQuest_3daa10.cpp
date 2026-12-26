// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::AddTopic from the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_f_o2.cpp:326
// etype, ptopics: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kAddTopicContext, scope: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3daa10 TESQuest::AddTopic
#include "TESQuest_3daa10.h"

#include "../../bscore/AutoMemContext.h"

constexpr std::uint32_t kAddTopicContext = 0x6F;

// Files a topic in the quest's list for its dialogue type and branch, and makes the quest its owner.
void TESQuest::AddTopic(TESTopic* apTopic)
{
    AutoMemContext scope(kAddTopicContext);
    if (apTopic) {
        const DIALOGUE_TYPE  etype = apTopic->GetDialogueType();
        BSTArray<TESTopic*>* ptopics = GetTopicArray(etype, apTopic->ownerBranch);
        if (etype < kBranchedTotal && !ptopics && apTopic->ownerBranch) {
            ptopics = new BSTArray<TESTopic*>;
            branchedDialogue[etype].SetAt(apTopic->ownerBranch, ptopics);
        }
        if (ptopics) {
            ptopics->Add(apTopic);
            apTopic->ownerQuest = this;
        // NOTE: original asks the topic for its type a second time here, as the cited sibling body does.
        } else if (apTopic->GetDialogueType() != kSceneDialogue) {
            apTopic->ownerQuest = nullptr;
        }
    }
}
