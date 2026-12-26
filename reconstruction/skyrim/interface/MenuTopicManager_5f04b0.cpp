// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling sources).
// Code origin: drafted from the pinned image listing; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/dialogue/menutopic.cpp:444 (read before drafting; another structure, nothing was adapted from it; CC0-1.0)
// 0x5f04b0 MenuTopicManager::Function5f04b0
// Adapted bodies: none
#include "MenuTopicManager_5f04b0.h"

// guess: goes on from the line the player chose. The topics its answer leads to become the new list; without any, the branch
// that holds the speaker starts over, and without such a branch the first topics are listed.
void MenuTopicManager::Function5f04b0()
{
    Dialogue* selected = selectedResponseNode ? selectedResponseNode->item : nullptr;
    TESTopic* previousTopic = nullptr;

    BSSimpleList<TESTopic*>* nextTopics = nullptr;
    SpeakerPointer           speakerRef(speaker);
    if (!selected) {
        selected = lastSelectedDialogue;
    }
    if (selected) {
        previousTopic = selected->parentTopic;
        if (!selected->unk48) {
            nextTopics = EnterAnswer(selected);
        }
    }

    Function5eec80(dialogueList, true);
    if (isGreetingPlayer && speakerRef) {
        speakerRef->SetExclusiveBranch(nullptr);
    }

    if (nextTopics) {
        g_buildingTopics3211af8 = true;
        for (const BSSimpleList<TESTopic*>* node = nextTopics; node && node->item; node = node->next) {
            TESTopic* const topic = node->item;
            const TESTopic* mapped = nullptr;
            bool            flagged = false;
            if (rootTopicInfo) {
                mapped = rootTopicInfo->GetMappedTopic();
                flagged = rootTopicInfo->IsFlag100Set();
            }
            if (Dialogue* const added = StartGreeting(topic, previousTopic, nullptr)) {
                added->unk4A = topic == mapped && flagged;
            }
        }
        g_buildingTopics3211af8 = false;
    } else if (speakerRef && speakerRef->GetExclusiveBranch()) {
        StartGreeting(speakerRef->GetExclusiveBranch()->startingTopic, previousTopic, nullptr);
    } else {
        Function5eee10(nullptr, nullptr);
    }
}
