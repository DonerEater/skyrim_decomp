// Source exposure: mixed (the pinned image listing; community headers).
// Code origin: original; the free path follows the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemoryHeap::Free, GMemoryHeap::Alloc, a_size, a_align: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the slot that frees a block and the aligned allocation slot (0A)
// GMemoryHeap::Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0B, g_globalHeap: GUESS(low)
#pragma once

#include <cstddef>

// The heap that Scaleform classes, menus included, are allocated from.
class GMemoryHeap
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t a_size, std::size_t a_align);  // 0A
    virtual void Slot0B();
    virtual void Free(void* a_ptr);  // 0C
};

extern GMemoryHeap* g_globalHeap;
