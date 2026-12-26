// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; sibling symbol map; merged units of this project; the pinned image listing; the executable's run-time type information).
// Code origin: adapted from the cited sibling body and corrected to the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x5eec80 MenuTopicManager::ClearTopicList
// Adapted bodies: MenuTopicManager::ClearTopicList from the cited sibling
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/dialogue/menutopic.cpp:404
#include "MenuTopicManager_5eec80.h"

// Deletes the topics of a list. The first one, the greeting, stays unless the caller asks for it too.
void MenuTopicManager::ClearTopicList(BSSimpleList<Dialogue*>* a_list, bool a_clearGreeting)
{
    BSAutoLock<BSCriticalSection> guard(criticalSection);
    selectedResponseNode = nullptr;
    rumorTopicAdded = false;
    if (!a_clearGreeting) {
        if (a_list) {
            a_list = a_list->GetNext();
        }
    } else {
        skipHeadResponse = false;
    }
    DeleteAllItems(a_list);
}
