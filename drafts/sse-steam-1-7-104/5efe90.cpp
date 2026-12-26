// Near miss: 55.83% | inline-set
// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; this project's shared handle header and merged units of this class; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports TestBit as similar to its Sibling source line (CC0-1.0); that file was not opened while drafting; nothing was adapted from it. SelectFirstResponse repeats the body of this project's merged unit skyrim/interface/MenuTopicManager_5ee620.cpp, and TestBit follows the project's matching cookbook rule 16.
// 0x5efe90 MenuTopicManager::AdvanceToNextLine
#include "include/5efe90/MenuTopicManager_5efe90.h"

// Moves the speaker on to the next response line, or ends the line when none is left.
void MenuTopicManager::AdvanceToNextLine()
{
    EnterCriticalSection(&criticalSection);
    SpeakerPointer speakerRef(speaker);
    TESObjectREFR* const ref = speakerRef.get();
    if (ref) {
        if (g_selectionPending3211afa && selectedResponseNode && selectedResponseNode->item) {
            Dialogue* const chosen = selectedResponseNode->item;
            if (lastSelectedDialogue) {
                if (dialogueList) {
                    dialogueList->RemoveItem(lastSelectedDialogue);
                }
                delete lastSelectedDialogue;
            }
            lastSelectedDialogue = new Dialogue(chosen->parentQuest, chosen->unk50, chosen->parentTopicInfo, ref, false);
            lastSelectedDialogue->currentResponse = &lastSelectedDialogue->responses;
            g_selectionPending3211afa = false;
        }

        Dialogue* const last = lastSelectedDialogue;
        if (last && !advanceInProgress) {
            TESTopicInfo* const topicInfo = last->parentTopicInfo;
            DialogueResponse* response;
            if (last->currentResponse && (response = last->currentResponse->item) != nullptr) {
                currentTopicInfo = topicInfo;
                ref->UpdateInDialogue(response, false);
            } else if (topicInfo && TestBit(topicInfo->data.flags, TOPIC_INFO_DATA::kEndsLineBit)) {
                Function5f04b0();
                if (!GetSelectedDialogue()) {
                    SelectFirstResponse(true);
                }
                DialogueList* const node = selectedResponseNode;
                if (!AsActor(ref) && node && node->item) {
                    TESTopic* const topic = node->item->unk50;
                    ref->Function300c60(topic);
                    TESTopicInfo* said = nullptr;
                    if (topic) {
                        said = topic->Function3ef230(ref, PlayerCharacter::singleton, nullptr, nullptr, nullptr);
                    }
                    ref->Function300c30(said);
                }
                SetRootTopicInfo(nullptr, false);
                if (!g_holdAdvance3211af9 && !SelectionHasResponse()) {
                    FinishLine();
                }
            } else if (forceGoodbye || (topicInfo && (topicInfo->data.flags & TOPIC_INFO_DATA::kGoodbye))) {
                shutMenu = true;
                rootTopicInfo = nullptr;
            } else if (!g_holdAdvance3211af9) {
                FinishLine();
            }
        } else if (advanceInProgress && !g_holdAdvance3211af9) {
            FinishLine();
        } else {
            advanceInProgress = true;
            SkipText();
        }
    }
    advanceInProgress = false;
    unkB5 = false;
    unkB6 = false;
    canSkip = true;
    LeaveCriticalSection(&criticalSection);
}

