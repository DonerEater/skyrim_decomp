// Source exposure: mixed (the pinned image listing; community declarations; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_1_f4.cpp:1172
// ObjectRefHandle, TESObjectCELL::AddActivatingRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm, TESObjectREFR, LOADED_CELL_DATA, TESObjectCELL: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// TESForm::Slot01 to TESForm::Slot09, TESForm::unk08, LOADED_CELL_DATA::unk000, TESObjectCELL::unk000: GUESS(low); placeholders, purpose unknown
// TESForm::AddChange, LOADED_CELL_DATA::activatingRefs, TESObjectCELL::loadedData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// RefrPointer17ebe0: GUESS(low); the number is an address
// RefHandleList, RefHandleList::operator new, RefHandleList::IsEmpty, RefHandleList::AddHead, RefHandleList::AddTail, RefHandleList::item, RefHandleList::next: GUESS(low)
// a_flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_item, a_size, a_ref: GUESS(low)
// TESObjectCELL::AddActivatingRef: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of AddActivatingRef, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403e0000_1_f4.cpp:1172 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../refs/BSPointerHandleLookup.h"

class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

class TESForm
{
public:
    virtual ~TESForm();                               // 00
    virtual void Slot01();                            // 01
    virtual void Slot02();                            // 02
    virtual void Slot03();                            // 03
    virtual void Slot04();                            // 04
    virtual void Slot05();                            // 05
    virtual void Slot06();                            // 06
    virtual void Slot07();                            // 07
    virtual void Slot08();                            // 08
    virtual void Slot09();                            // 09
    virtual void AddChange(std::uint32_t a_flags);  // 0A

    std::uint8_t unk08[0x18];  // 08
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// A list of handles that holds its first item itself.
class RefHandleList
{
public:
    explicit RefHandleList(const ObjectRefHandle& a_item) : item(a_item), next(nullptr) {}

    static void* operator new(std::size_t a_size) throw() { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    bool IsEmpty() const { return !next && item.handle == 0; }

    // Puts an item in front.
    void AddHead(const ObjectRefHandle& a_item)
    {
        if (a_item.handle == 0) {
            return;
        }
        if (item.handle == 0) {
            item = a_item;
            return;
        }
        RefHandleList* const node = new RefHandleList(item);
        node->next = next;
        next = node;
        item = a_item;
    }

    // Puts an item behind the last one.
    void AddTail(const ObjectRefHandle& a_item)
    {
        if (a_item.handle != 0) {
            RefHandleList* last = this;
            while (last->next) {
                last = last->next;
            }
            if (last->item.handle != 0) {
                last->next = new RefHandleList(a_item);
            } else {
                last->item = a_item;
            }
        }
    }

    ObjectRefHandle item;  // 00
    RefHandleList*  next;  // 08
};
static_assert(sizeof(RefHandleList) == 0x10, "RefHandleList size");

// What a cell holds while it is loaded.
struct LOADED_CELL_DATA
{
    std::uint8_t  unk000[0xF0];    // 000
    RefHandleList activatingRefs;  // 0F0
};

class TESObjectCELL
{
public:
    void AddActivatingRef(const ObjectRefHandle& a_ref);

    std::uint8_t      unk000[0x130];  // 000
    LOADED_CELL_DATA* loadedData;     // 130
};
static_assert(offsetof(TESObjectCELL, loadedData) == 0x130, "loadedData offset");
