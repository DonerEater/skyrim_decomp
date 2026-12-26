// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: all of this file: GetItem, GetNext, IsEmpty, Remove and RemoveHead from the first two files below; RemoveAll and the destructor as in the merged leaves/SimpleListDeletingDtor.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.cpp:860
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:47
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:5557 resembles BSSimpleList::~BSSimpleList, :5561 BSSimpleList::RemoveAll (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1404812d0.cpp:120 resembles BSSimpleList::RemoveAll (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140eb0000_2_f4.cpp:61 resembles BSSimpleList::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_1_o2.cpp:325 resembles BSSimpleList::Remove (not opened while drafting; nothing was adapted from it; CC0-1.0)
// BSSimpleList, BSSimpleList::~BSSimpleList, item, next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); there the two members are those of a node type
// GetItem, GetNext, IsEmpty, Remove, RemoveHead: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// RemoveAll, DeallocateFunction, apNode, apArgument, apDeallocateFn, apArg: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the header include/BSSimpleList.h there
// a_item, current, previous, moved, rest: GUESS(low)
// node: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

// A singly linked list that starts with its first item.
template <class T>
class BSSimpleList
{
public:
    using DeallocateFunction = void (*)(BSSimpleList* apNode, void* apArgument);

    // Deletes the nodes that follow.
    ~BSSimpleList() { RemoveAll(nullptr, nullptr); }

    // Frees every node after this one, with the given function if there is one, then empties this one.
    void RemoveAll(DeallocateFunction apDeallocateFn, void* apArg)
    {
        while (next) {
            BSSimpleList* rest = next->next;
            next->next = nullptr;
            if (apDeallocateFn) {
                apDeallocateFn(next, apArg);
            } else {
                delete next;
            }
            next = rest;
        }
        item = T();
    }

    T&                  GetItem() { return item; }
    const T&            GetItem() const { return item; }
    BSSimpleList*       GetNext() { return next; }
    const BSSimpleList* GetNext() const { return next; }

    // Whether the list holds nothing; an empty list is one node without an item.
    bool IsEmpty() const { return !next && !item; }

    // Drops the first element: the next node's element takes its place and the node goes to the function, or is deleted without one.
    void RemoveHead(DeallocateFunction apDeallocateFn, void* apArg)
    {
        if (next) {
            BSSimpleList* node = next;
            next = node->next;
            item = node->item;
            node->next = nullptr;
            if (apDeallocateFn) {
                apDeallocateFn(node, apArg);
            } else {
                delete node;
            }
        } else {
            item = nullptr;
        }
    }

    // Takes the first node with the item out of the list; the node after a removed first one moves into its place.
    void Remove(const T& a_item)
    {
        if (!a_item || IsEmpty()) {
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
                if (next) {
                    BSSimpleList* moved = next;
                    next = moved->next;
                    item = moved->item;
                    moved->next = nullptr;
                    delete moved;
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

    T             item;    // 00
    BSSimpleList* next;  // 08
};
static_assert(sizeof(BSSimpleList<void*>) == 0x10, "BSSimpleList size");
