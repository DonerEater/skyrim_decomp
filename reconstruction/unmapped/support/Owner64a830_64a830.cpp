// Source exposure: mixed (BSTArray_ce0a20.h and BSUserContent_584ba0.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x64a830 Owner64a830::Add
// CI hash: 0x64a830 ?Add@Owner64a830@@QEAAIVBSUserContent@BSPlatform@@@Z
// Adapted bodies: none
#include "Owner64a830_64a830.h"

// Appends an item built from the description; returns its index, or 0xFFFFFFFF when there is no room.
std::uint32_t Owner64a830::Add(BSUserContent a_content)
{
    std::uint32_t index = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(Item64a830));
    if (index != 0xFFFFFFFF) {
        Build64a8d0(index, 1, a_content);
    }
    return index;
}
