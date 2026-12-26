// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GString, GString::HeapType, GString::HeapType::kGlobal, GString::HeapType::kLocal, GString::HeapType::kDynamic, GString::HeapType::kMask, GStringDH, GStringDH::heap, GMemoryHeap, GMemoryHeap::GetAllocHeap, a_this: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GString::Functioncfeb00, GString::bits, g_globalHeap3275ae0, result, Slot00 to Slot0E: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// The heap interface of Scaleform; only the slot that is called has a name here.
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
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual GMemoryHeap* GetAllocHeap(const void* a_this);  // 0F
};

extern GMemoryHeap* g_globalHeap3275ae0;

class GString
{
public:
    // Where the memory of the text comes from; kept in the two low bits of the pointer to the text.
    enum class HeapType
    {
        kGlobal = 0,
        kLocal = 1,
        kDynamic = 2,
        kMask = 3
    };

    // Returns the heap that the text is allocated from.
    GMemoryHeap* Functioncfeb00() const;  // compared: 0xcfeb00

    std::uintptr_t bits;  // 00, the pointer to the text and the heap type
};
static_assert(sizeof(GString) == 0x8, "GString size");

// A string that names its own heap.
class GStringDH : public GString
{
public:
    GMemoryHeap* heap;  // 08
};
static_assert(sizeof(GStringDH) == 0x10, "GStringDH size");
