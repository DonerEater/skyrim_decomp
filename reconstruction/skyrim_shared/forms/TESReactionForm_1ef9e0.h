// Source exposure: mixed (community declarations; the executable's run-time type information; sibling game-code declarations; sibling source fnv_decomp; the pinned image listing).
// Code origin: written from the pinned image listing; the BSSimpleList members follow the units and the pull request named on the Adapted bodies line.
// Adapted bodies: BSSimpleList::IsEmpty, RemoveHead, Remove and ~BSSimpleList from skyrim_shared/quest/TESQuestStage_3e1820.h (fnv_decomp, CC0-1.0); BSSimpleList::AddTail from bscore/BSSimpleList_1c7780.h (fo4-private, author-permission); the callback parameters of RemoveHead and Remove from pull request 4148 at 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.h (same contributor, MIT)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:54 (IsEmpty; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:75 (~BSSimpleList; adapted; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:97 (RemoveHead; adapted; CC0-1.0)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSSimpleList.h:210 (AddTail; adapted; author-permission)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList, BSSimpleList::item, BSSimpleList::next: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the list stores its first element in the head
// BSSimpleList::IsEmpty, BSSimpleList::RemoveHead, BSSimpleList::~BSSimpleList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BSSimpleList::AddTail: SIBLING(fo4-private@1b765c70, author-permission)
// BSSimpleList::RemoveAll: SIBLING(fo4-private@1b765c70, author-permission); one copy per element type: the callee at 0x1f0920 for reactions, 0x1d1240 and 0x1d12f0 for the two lists of a plugin file, matched as unmapped/support/Unit1f0920.h, ListNode1d1240.h and ListNode1d12f0.h
// BSSimpleList::BSSimpleList: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::Remove, a_item, a_create, a_delete, a_data, a_size, lastNode, current, previous, second: GUESS(low)
// TESReactionForm, GROUP_REACTION: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); CopyComponent is slot 3 of the table that the type information gives this class
// TESReactionForm::~TESReactionForm, InitializeDataComponent, ClearDataComponent, CopyComponent, a_rhs, reactions, groupFormType, form, reaction, fightReaction: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); fightReaction is a plain integer here
// TESForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only named as a pointer type
// TESReactionForm::Function1efca0, TESReactionForm::Function1efe90, TESReactionForm::Function1f0130, a_form, a_reaction, a_change, unk19: GUESS(low)
// source, target, copy, entry, following, context, kReactionContext: GUESS(low)
// BaseFormComponent, MemoryManager: from declarations/BaseFormComponent.h and bscore/MemoryManager.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"
#include "bscore/MemoryManager.h"

// A singly linked list whose first element is stored in the head itself: the empty list has neither an item nor a next node.
// Declared again because the list of TESQuestStage_3e1820.h cannot add an element and that of BSSimpleList_1c7780.h cannot take one out.
template <class T>
class BSSimpleList
{
public:
    // Makes a node that holds the item and has no successor.
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}

    // Frees the nodes after this one.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Nodes come from the game's allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // True when no node holds an item.
    bool IsEmpty() const { return !next && !item; }

    // Puts the item behind the last node, or into the head while the list is empty; the callback, if any, makes the node.
    void AddTail(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data)
    {
        BSSimpleList* lastNode = this;
        while (lastNode->next) {
            lastNode = lastNode->next;
        }
        if (lastNode->item) {
            lastNode->next = a_create ? a_create(a_item, a_data) : new BSSimpleList(a_item);
        } else {
            lastNode->item = a_item;
        }
    }

    // Drops the first element: the next node's element takes its place and that node goes to the callback or is deleted.
    void RemoveHead(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        if (next) {
            BSSimpleList* second = next;
            next = second->next;
            item = second->item;
            second->next = nullptr;
            if (a_delete) {
                a_delete(second, a_data);
            } else {
                delete second;
            }
        } else {
            item = nullptr;
        }
    }

    // Takes the first node that holds the item out of the list; the item itself stays.
    void Remove(T a_item, void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        if (!a_item || IsEmpty()) {
            return;
        }
        BSSimpleList* current = this;
        BSSimpleList* previous = this;
        for (; current; current = current->next) {
            if (current->item == a_item) {
                if (current == this) {
                    RemoveHead(a_delete, a_data);
                } else {
                    previous->next = current->next;
                    current->next = nullptr;
                    if (a_delete) {
                        a_delete(current, a_data);
                    } else {
                        delete current;
                    }
                }
                return;
            }
            previous = current;
        }
    }

    // Deletes every node after the head, or hands it to the callback, and clears the head's item.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data);

    T             item;  // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<int*>) == 0x10, "BSSimpleList size");

class TESForm;

// One entry of a reaction list: the other form and the reaction to it. Declared again with TESReactionForm, see below.
struct GROUP_REACTION
{
    // Entries come from the game's allocator.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    TESForm*      form;           // 00
    std::int32_t  reaction;       // 08
    std::uint32_t fightReaction;  // 0C
};
static_assert(sizeof(GROUP_REACTION) == 0x10, "GROUP_REACTION size");

// Declared again because the merged TESReactionForm headers have no list type that can add or take out an entry.
class TESReactionForm : public BaseFormComponent
{
public:
    ~TESReactionForm() override;                            // 00
    void InitializeDataComponent() override;                // 01
    void ClearDataComponent() override;                     // 02
    void CopyComponent(BaseFormComponent* a_rhs) override;  // 03, compared: 0x1ef9e0

    void Function1efca0();                                              // callee at 0x1efca0, presumably empties the list
    void Function1efe90(TESForm* a_form, std::int32_t a_reaction);  // compared: 0x1efe90
    void Function1f0130(TESForm* a_form, std::int32_t a_change);    // compared: 0x1f0130

    BSSimpleList<GROUP_REACTION*> reactions;      // 08
    std::uint8_t                  groupFormType;  // 18
    std::uint8_t                  unk19[7];       // 19
};
static_assert(offsetof(TESReactionForm, reactions) == 0x8, "TESReactionForm::reactions offset");
static_assert(sizeof(TESReactionForm) == 0x20, "TESReactionForm size");
