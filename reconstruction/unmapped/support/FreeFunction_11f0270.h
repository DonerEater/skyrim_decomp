// Source exposure: mixed (sibling decompilation; the pinned image listing; the header bscore/BSTList.h of this repository, whose names carry their own labels there; community declarations).
// Code origin: adapted from the sibling decompilation, then changed to what the pinned image does: the nodes come from the scrap heap and the item goes to the end.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ScrapHeap, ScrapHeap::Allocate, a_size, a_alignment: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what this function calls is declared
// GetThreadScrapHeap: STANDIN GUESS(low); declared as gamebryo/nimain/NiSkinPartition_f06bd0.h declares it
// ListScrapAllocator_11f0270, ScrapList_11f0270, CreateSentinel, a_mgr, a_unk, a_item: GUESS(low); the item type is not known, only that it has the size of a pointer
// BSTList, BSTListNode, item, next, prev, sentinel: from bscore/BSTList.h, labelled there
// MemoryManager, Instance: from bscore/MemoryManager.h, labelled there
// node, added: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); from the file named in the .cpp
// AddBack: GUESS(low); as in the adapted body
#pragma once

#include "../../bscore/BSTList.h"

#include <cstddef>
#include <cstdint>

// A heap of the calling thread for blocks that live only a short time.
class ScrapHeap
{
public:
    void* Allocate(std::size_t a_size, std::size_t a_alignment);  // callee at 0xcdf660
};

// Finds the scrap heap of the calling thread.
ScrapHeap* GetThreadScrapHeap(MemoryManager* a_mgr, std::uint32_t a_unk = 0);  // callee at 0xcdd7e0

// Takes list nodes from the scrap heap of the calling thread.
template <class T>
class ListScrapAllocator_11f0270
{
public:
    // Returns the storage of one node, or null when the heap has none left.
    BSTListNode<T>* Allocate()
    {
        return static_cast<BSTListNode<T>*>(GetThreadScrapHeap(&MemoryManager::Instance())->Allocate(sizeof(BSTListNode<T>), alignof(BSTListNode<T>)));
    }
};

// The ring list of bscore/BSTList.h with its nodes on the scrap heap, for items of the size of a pointer.
class ScrapList_11f0270 : public BSTList<void*, ListScrapAllocator_11f0270>
{
public:
    bool AddBack(void* const& a_item);

private:
    // Makes the head node, which points at itself both ways while the list is empty; returns false when there is no storage for it.
    bool CreateSentinel()
    {
        this->sentinel = this->Allocate();
        if (this->sentinel) {
            this->sentinel->next = this->sentinel;
            this->sentinel->prev = this->sentinel;
        }
        return this->sentinel != nullptr;
    }
};
