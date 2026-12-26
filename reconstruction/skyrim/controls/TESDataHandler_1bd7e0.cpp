// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layout; community declarations; list helper bodies read from the fnv_decomp sibling; through MemoryContextScope.h, a sibling source cited for a resemblance only).
// Code origin: adapted: the list template and the shape of the compared body follow the merged skyrim_shared/quest/TESQuestStage_3e1820.h and .cpp; layouts, callees and constants from the pinned image listing.
// Adapted bodies: BSSimpleList::RemoveHead with its step TakeOverNext, BSSimpleList::IsEmpty, BSSimpleList::Remove, BSSimpleList::~BSSimpleList and TESDataHandler::Function1bd7e0, from the merged TESQuestStage_3e1820 unit; the first two and the destructor follow momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1bd7e0 TESDataHandler::Function1bd7e0
// CI hash: 0x1bd7e0 ?Function1bd7e0@TESDataHandler@@QEAA_NPEAVTESFile@@@Z
#include "TESDataHandler_1bd7e0.h"

// Takes the file out of the list and the load order and deletes it. Returns whether the list held it.
bool TESDataHandler::Function1bd7e0(TESFile* a_file)
{
    MemoryContextScope context(kFileContext);
    bool removed = false;
    BSSimpleList<TESFile*>* node = &files;
    BSSimpleList<TESFile*>* previous = nullptr;
    while (node && node->item) {
        if (a_file == node->item) {
            if (!node->next) {
                if (previous) {
                    previous->Remove(a_file);
                } else {
                    node->item = nullptr;
                }
            } else {
                node->TakeOverNext();
            }
            removed = true;
            compiledFileCollection.Remove(a_file);
            delete a_file;
            node = nullptr;
        } else {
            previous = node;
            node = node->next;
        }
    }
    return removed;
}
