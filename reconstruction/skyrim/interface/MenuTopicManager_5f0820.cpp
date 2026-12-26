// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; CrashLogger PDB names; the image's run-time type information; the sources of the included shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5f0820 MenuTopicManager::SkipText
// Adapted bodies: none
#include "MenuTopicManager_5f0820.h"

// Handles the player's wish to skip the line that is being said. When more is to come, the speaker is paused, or the
// skip is kept for later; when it was the last line, the talk moves on.
void MenuTopicManager::SkipText()
{
    if (!unkBA) {
        return;
    }

    Dialogue*     dialogue = lastSelectedDialogue;
    TESTopicInfo* topicInfo = nullptr;
    if (dialogue) {
        topicInfo = dialogue->parentTopicInfo;
    }
    ObjectRefHandlePtr17ebe0 speakerPointer(speaker);
    TESObjectREFR* ref = speakerPointer.get();
    Character*     actor = nullptr;
    if (ref && ref->formType == FormType::ActorCharacter) {
        actor = static_cast<Character*>(ref);
    }

    // NOTE: original reads the chosen dialogue anew here, after the speaker was looked up
    if ((topicInfo && topicInfo->EndsRunningScene()) || (lastSelectedDialogue && lastSelectedDialogue->currentResponse && lastSelectedDialogue->currentResponse->GetNext())) {
        if (ref && ((actor && actor->Function6754b0()) ||
                       (ref->extraList.Function1692e0() && !ref->extraList.Function1692e0()->voicePaused))) {
            ref->PauseCurrentDialogue();
        } else {
            unkB6 = true;
        }
        unkB8 = false;
        unkB9 = false;
    } else if (!unkB8) {
        if (isSayingGoodbye) {
            unkB3 = true;
            rootTopicInfo = nullptr;
        } else {
            unkB8 = true;
            unkB5 = true;
            AdvanceCurrentResponse(false);
            unkB9 = true;
        }
    } else if (!unkB9) {
        if (ref && (!actor || actor->Function6754b0())) {
            unkB9 = true;
        }
        Function5f04b0();
        Function98e4e0(rootTopicInfo != nullptr);
        Function98e5a0();
    }
}
