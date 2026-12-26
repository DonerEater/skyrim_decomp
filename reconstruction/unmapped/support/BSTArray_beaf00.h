// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; through BSTArrayBase_5821b0.h, QueuedEntryHandle_beaf00.h, the sources named there; FO4 and community sources that the origin check names, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Clear, DestroyItems, HandleEntry, handle, unk08: GUESS(low); offsets and sizes are from the listing
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; MIT)
// Community source: powerof3/CommonLibSSE@654e55f include/RE/B/BSTArray.h:451 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; GPL-3.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_a_f4_mbsscraparray-bstarray.cpp:109 resembles BSTArray::DestroyItems (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "QueuedEntryHandle_beaf00.h"
#include "bscore/BSTArrayBase_5821b0.h"

template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase
{
public:
    ~BSTArray() { Clear(); }

    // Destroys the elements and gives the storage back.
    void Clear()
    {
        if (this->data) {
            if (size) {
                DestroyItems(static_cast<T*>(this->data), size);
            }
            this->Free();
            size = 0;
        }
    }
    // Ends the life of every element.
    static void DestroyItems(T* a_items, std::uint32_t a_count)
    {
        for (std::uint32_t i = 0; i < a_count; i++) {
            a_items[i].~T();
        }
    }
};
struct HandleEntry
{
    QueuedEntryHandle handle;    // 00
    std::uint64_t     unk08[2];  // 08
};
