// Near miss: 100.0% | eh-frame
// Source exposure: mixed (CrashLogger PDB names and layout; community declarations; the pinned image listing; FNV sibling and F3 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The trigger function follows the pattern of this project's merged unit leaves/SimpleListDeletingDtor.cpp.
// 0x5f2420 MenuTopicManager::Dialogue::scalar_deleting_dtor
// CI hash: 0x5f2420 ??_GDialogue@MenuTopicManager@@QEAAPEAXI@Z
#include "include/5f2420/MenuTopicManager_5f2420.h"

// Trigger scalar deleting destructor emission for MenuTopicManager::Dialogue.
void DeleteDialogue(MenuTopicManager::Dialogue* a_dialogue)
{
    delete a_dialogue;
}
