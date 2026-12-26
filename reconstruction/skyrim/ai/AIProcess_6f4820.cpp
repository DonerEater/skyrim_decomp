// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: adapted from the cited sibling; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6f4820 AIProcess::QueueDialogueToSay
// CI hash: 0x6f4820 ?QueueDialogueToSay@AIProcess@@QEAAXPEAVActor@@W4DIALOGUE_TYPE@@W4Subtype@DIALOGUE_DATA@@PEAVTESTopic@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_a_f4.cpp:149 AIProcess::QueueDialogueToSay (CC0-1.0)
// Adapted bodies: AIProcess::QueueDialogueToSay from momusdigital/f4_decomp@ac7151ed (CC0-1.0)
#include "AIProcess_6f4820.h"

// A silent actor speaks at once; for any other the line waits in the queue of the high process.
void AIProcess::QueueDialogueToSay(Actor* a_actor, DIALOGUE_TYPE a_type, DIALOGUE_DATA::Subtype a_subtype, TESTopic* a_topic)
{
    if (!high) {
        return;
    }
    AutoMemContext context(kDialogueMemoryContext);
    if (a_actor && !a_actor->IsTalking()) {
        if (a_topic) {
            ProcessGreet(a_actor, a_topic, nullptr, false, false, false, false);
        } else {
            ProcessGreet(a_actor, a_type, a_subtype, g_player, nullptr, false, false, false, false);
        }
    } else {
        QueuedDialogue* dialogue = new QueuedDialogue();
        dialogue->type = a_type;
        dialogue->subtype = a_subtype;
        dialogue->topic = a_topic;
        if (a_topic) {
            bool dispositionFailure = false;
            dialogue->info = a_topic->GetMatchingInfo(dispositionFailure, a_actor, g_player);
        }
        high->dialogueQueue.Add(dialogue);
    }
}
