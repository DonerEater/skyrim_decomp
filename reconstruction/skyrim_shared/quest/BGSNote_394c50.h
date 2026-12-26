// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; sibling source fnv_decomp and f3_decomp; sibling-build symbol names through the included headers; the pinned image listing).
// Code origin: written from the pinned image listing; the list helpers follow the BSSimpleList members of the merged reconstruction/skyrim_shared/quest/TESQuestStage_3e1820.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// BGSNote, TESForm, TESBoundObject, BSSimpleList, AutoMemContext: from skyrim_shared/quest/BGSNote_394330.h and the headers it includes, labelled there
// BSSimpleList::IsEmpty, BSSimpleList::RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList::Remove, node, previous, follower, a_item: GUESS(low); Remove follows the merged TESQuestStage_3e1820.h, but writes the step for the first element out instead of calling RemoveHead
// quest, id: GUESS(low)
// TESQuest, TESTopic, TESActorBase: STANDIN EXE_RTTI; the cast targets, reduced to their TESForm base, declared again so that they share the TESForm of BGSNote_394330.h
// BGSSoundDescriptorForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_formID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function559a10: GUESS(low); the sound descriptor lookup at 0x559a10, named as in merged units
#pragma once

#include <cstdint>

#include "skyrim_shared/quest/BGSNote_394330.h"

class TESQuest : public TESForm
{
};

class TESTopic : public TESForm
{
};

class TESActorBase : public TESBoundObject
{
};

class BGSSoundDescriptorForm : public TESForm
{
public:
    static BGSSoundDescriptorForm* Function559a10(std::uint32_t a_formID);  // callee at 0x559a10
};

// The empty list has neither an item nor a next node.
template <class T>
inline bool BSSimpleList<T>::IsEmpty() const
{
    return !next && !item;
}

// Drops the first element: the next node's element takes its place and the node is deleted.
template <class T>
inline void BSSimpleList<T>::RemoveHead()
{
    if (next) {
        BSSimpleList* node = next;
        next = node->next;
        item = node->item;
        node->next = nullptr;
        delete node;
    } else {
        item = nullptr;
    }
}

// Takes the first node that holds the element out of the list; the element itself stays. The head has no node of its own,
// so the element after it moves up.
template <class T>
inline void BSSimpleList<T>::Remove(T* a_item)
{
    if (!a_item || IsEmpty()) {
        return;
    }
    BSSimpleList* node = this;
    BSSimpleList* previous = this;
    for (; node; node = node->next) {
        if (node->item == a_item) {
            if (node == this) {
                if (next) {
                    BSSimpleList* follower = next;
                    next = follower->next;
                    item = follower->item;
                    follower->next = nullptr;
                    delete follower;
                } else {
                    item = nullptr;
                }
            } else {
                previous->next = node->next;
                node->next = nullptr;
                delete node;
            }
            return;
        }
        previous = node;
    }
}
