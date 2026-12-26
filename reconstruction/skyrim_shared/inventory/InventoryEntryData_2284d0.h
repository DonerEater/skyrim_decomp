// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; CrashLogger PDB names; community headers).
// Code origin: adapted from the cited sibling body and the merged headers named below, corrected to the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/inventorychanges.cpp:1003
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5561 (RemoveAll, taken over from the merged unit SimpleListDeletingDtor; no other part of this file was used)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/layout_support.h:289 (declares IsInList, and AddHead in the next line)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_6_o2.cpp:134 resembles BSSimpleList::operatornew, the allocation operator (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14048f420.cpp:54 resembles BSSimpleList::AddTail (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00560000_o2.cpp:24464 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:466 resembles BSSimpleList::AddHead (not opened while drafting; nothing was adapted from it; CC0-1.0)
// InventoryEntryData, object, extraLists, countDelta, a_extra: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::item, BSSimpleList::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList::AddTail, BSSimpleList::RemoveAll, BSSimpleList::Remove, BSSimpleList::AddHead, BSSimpleList::IsInList: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// a_item, a_create, a_data, a_delete, tail, second, following, headNext, current, previous, a_size: GUESS(low)
// InventoryEntryData::Function2284d0, InventoryEntryData::Function2292f0, InventoryEntryData::Function940d00, InventoryEntryData::Function940e50, a_ref, a_movieObject: GUESS(low)
// MemoryManager: declared in the included header; ExtraDataList, TESBoundObject: from bsscript/Actor_6c5220.h, labelled there
// Other units that need an inventory entry or the list include this header.
// unk14: GUESS(low); unknown members, named by their offsets
// InventoryChanges, entryList, owner: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function2394c0, GetOwnerHandle, a_changed, a_entries: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../bsscript/Actor_6c5220.h"
#include "../../bssystem/QueuedPromoteQuestTask_3e0a50.h"

class GFxValue;

// A singly linked list; the first node is the list itself, the others are on the heap.
template <class T>
class BSSimpleList
{
public:
    // An empty list.
    BSSimpleList() : item(), next(nullptr) {}
    // A node with one item.
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Nodes come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Appends an item; a_create can make the node.
    void AddTail(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data);  // callee at 0x240a90

    // Adds an item in front of the others.
    void AddHead(const T& a_item)
    {
        if (item) {
            BSSimpleList* const second = new BSSimpleList(item);
            second->next = next;
            next = second;
        }
        item = a_item;
    }

    // Whether the list holds an item.
    bool IsInList(const T& a_item) const
    {
        const BSSimpleList* current = this;
        while (current && current->item != a_item) {
            current = current->next;
        }
        return current != nullptr;
    }

    // Empties the list; a_delete can free the nodes.
    void RemoveAll(void (*a_delete)(BSSimpleList*, void*), void* a_data)
    {
        while (next) {
            BSSimpleList* const following = next->next;
            next->next = nullptr;
            if (a_delete) {
                a_delete(next, a_data);
            } else {
                delete next;
            }
            next = following;
        }
        item = T();
    }

    // Takes the first node that holds a_item out of the list.
    void Remove(T a_item)
    {
        if (!a_item) {
            return;
        }
        BSSimpleList* const headNext = next;
        if (!headNext && !item) {
            return;
        }
        BSSimpleList* current = this;
        BSSimpleList* previous = this;
        while (current && current->item != a_item) {
            previous = current;
            current = current->next;
        }
        if (current) {
            if (current == this) {
                if (headNext) {
                    next = headNext->next;
                    item = headNext->item;
                    headNext->next = nullptr;
                    delete headNext;
                } else {
                    item = nullptr;
                }
            } else {
                previous->next = current->next;
                current->next = nullptr;
                delete current;
            }
        }
    }

    T             item;  // 00
    BSSimpleList* next;  // 08
};

// Follows the compared body of the merged bscore/BSSimpleList_240a90.h.
template <class T>
// noinline: own body at 0x240a90, compared in the merged bscore/BSSimpleList_240a90.h; the image calls it out of line here
__declspec(noinline) void BSSimpleList<T>::AddTail(const T& a_item, BSSimpleList* (*a_create)(T, void*), void* a_data)
{
    if (a_item) {
        BSSimpleList* tail = this;
        while (tail->next) {
            tail = tail->next;
        }
        if (tail->item) {
            tail->next = a_create ? a_create(a_item, a_data) : new BSSimpleList(a_item);
        } else {
            tail->item = a_item;
        }
    }
}

// One item of an inventory, with the stacks that differ from the plain object.
class InventoryEntryData
{
public:
    ~InventoryEntryData();  // callee at 0x228110

    void Function2284d0(ExtraDataList* a_extra);            // compared: 0x2284d0
    bool Function2292f0(const TESObjectREFR* a_ref) const;  // compared: 0x2292f0

    bool Function940d00();                         // callee at 0x940d00; guess: whether the menu shows the entry
    void Function940e50(GFxValue* a_movieObject);  // callee at 0x940e50; guess: describes the entry in the movie's object

    TESBoundObject*               object;      // 00
    BSSimpleList<ExtraDataList*>* extraLists;  // 08
    std::int32_t                  countDelta;  // 10
    std::uint32_t                 unk14;       // 14
};
static_assert(sizeof(InventoryEntryData) == 0x18, "InventoryEntryData size");

// Partial view: what a reference carries.
class InventoryChanges
{
public:
    // Callee at 0x2394c0; guess: adds an entry for every kind of the object the inventory has.
    void Function2394c0(TESBoundObject* a_changed, BSTArray<InventoryEntryData*>& a_entries);

    // The handle of the reference that carries the inventory, or the empty one.
    std::uint32_t GetOwnerHandle() const
    {
        if (owner) {
            return owner->CreateRefHandle().handle;
        }
        return g_invalidHandle219e55c;
    }

    BSSimpleList<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR*                     owner;      // 08
};
static_assert(offsetof(InventoryChanges, owner) == 0x08, "InventoryChanges::owner offset");
