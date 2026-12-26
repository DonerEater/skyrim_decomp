// Source exposure: mixed (the pinned image listing; community declarations; list helper bodies read from the fnv_decomp sibling).
// Code origin: from the pinned image listing; the function and the list template follow the merged skyrim_shared/quest/TESQuestStage_3e1820.h, the sibling bodies are cited below.
// Adapted bodies: BSSimpleList::RemoveHead, BSSimpleList::IsEmpty and BSSimpleList::~BSSimpleList follow momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl (CC0-1.0); TESFaction::Function3b5830 and BSSimpleList::Remove follow the merged TESQuestStage_3e1820.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty, and ~BSSimpleList at :75 and RemoveHead at :97; adapted; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList::IsEmpty, BSSimpleList::RemoveHead, BSSimpleList::RemoveAll, BSSimpleList::~BSSimpleList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list stores its first element in the head
// TESFaction, rankData, RANK_DATA: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner is a guess from the member offset and the neighbouring functions
// TESFaction::Function3b5830, unk00, BSSimpleList::Remove, a_deleter, a_userData, a_item, a_rank, node, previous: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct RANK_DATA;

// A singly linked list whose first element is stored in the head itself: the empty list has neither an item nor a next node.
// The list in the merged quest/TESQuestStage_3e1820.h takes the item type without its pointer and names the clearing function by address;
// the one in bscore/BSSimpleList_30a880.h, which TESFaction_3b4800.h uses, cannot remove an element.
template <class T>
class BSSimpleList
{
public:
    // Frees the nodes behind this one.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // True when the list holds nothing.
    bool IsEmpty() const { return !next && !item; }

    // Drops the first element: the next node's element takes its place and the node is deleted.
    void RemoveHead()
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

    // Takes the first node that holds the element out of the list; the element itself stays.
    void Remove(T a_item)
    {
        if (!a_item || IsEmpty()) {
            return;
        }
        BSSimpleList* node = this;
        BSSimpleList* previous = this;
        for (; node; node = node->next) {
            if (node->item == a_item) {
                if (node == this) {
                    RemoveHead();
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

    // Deletes every node after the head and clears the head's item; callee at 0x3b66a0 for the faction ranks.
    void RemoveAll(void (*a_deleter)(BSSimpleList*, void*), void* a_userData);

    T item;              // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");

class TESFaction
{
public:
    // Takes the rank out of the faction's list without deleting it.
    void Function3b5830(RANK_DATA* a_rank);  // compared: 0x3b5830

    std::uint8_t unk00[0xE0];          // 00
    BSSimpleList<RANK_DATA*> rankData;  // E0
};
static_assert(offsetof(TESFaction, rankData) == 0xE0, "TESFaction::rankData offset");
