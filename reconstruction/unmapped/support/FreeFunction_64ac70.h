// Source exposure: mixed (bscore/BSUserContent_584ba0.h and its included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; types from bscore/BSUserContent_584ba0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPlatform::BSUserContent, BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSUserContent_584ba0.h and bscore/BSTArray_ce0a20.h, labelled there
// Function64ac70, ContentArray_64ac70, Manager_64ac70, g_mgr_3220820: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSUserContent_584ba0.h"

class ContentArray_64ac70 : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    using Functor = BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>;

    void ConstructItems_64a8d0(std::uint32_t a_index, std::uint32_t a_count, BSPlatform::BSUserContent a_item);

    std::uint32_t AddContent(BSPlatform::BSUserContent a_item)
    {
        const std::uint32_t index = this->AddUninitialized(Functor(this), this->QAllocSize(), 0x80u);
        if (index != BSTArrayBase::kNoIndex) {
            ConstructItems_64a8d0(index, 1u, a_item);
        }
        return index;
    }
};

class Manager_64ac70
{
public:
    void Finish_6496c0(std::uint32_t a_result);

    std::uint8_t        unk00[0xD8];
    ContentArray_64ac70 entriesD8;
};
static_assert(offsetof(Manager_64ac70, entriesD8) == 0xD8, "Manager_64ac70::entriesD8 offset");

extern Manager_64ac70* g_mgr_3220820;

void Function64ac70(void* a_unused0, std::uint32_t a_result, void* a_unused2,
                    BSTArray<BSPlatform::BSUserContent, BSTArrayHeapAllocator>* a_items);  // compared: 0x64ac70
