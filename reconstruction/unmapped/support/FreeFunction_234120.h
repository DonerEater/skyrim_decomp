// Source exposure: mixed (CommonLibSSE-NG declarations through the shared header skyrim_shared/refs/BSPointerHandleLookup.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPointerHandleSmartPointer, BSPointerHandleManagerInterface, BSPointerHandle, NiPointer, BSHandleRefObject: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// BoundObject_234120, Form_234120, Ref_234120, RefHandle_234120, ExtraDataList_234120, SimpleListNode_234120, InventoryEntry_234120, InventoryChanges_234120, FindInventoryEntryByRefFormID_234120: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

struct BoundObject_234120;

// Minimal form base with formID at +0x14 and total size 0x20 preceding BSHandleRefObject.
class Form_234120 {
public:
    virtual ~Form_234120();

    std::uint8_t unk08[0x0C];  // 0x08
    std::uint32_t formID;  // 0x14
    std::uint8_t unk18[0x08];  // 0x18
};
static_assert(offsetof(Form_234120, formID) == 0x14, "Form_234120::formID offset");
static_assert(sizeof(Form_234120) == 0x20, "Form_234120 size");

// Reference combining Form_234120 at +0x00 and BSHandleRefObject at +0x20.
class Ref_234120 : public Form_234120, public BSHandleRefObject {
};

// Handle returned by ExtraDataList_234120::GetRefHandle via hidden sret pointer.
class RefHandle_234120 : public BSPointerHandle<Ref_234120> {
public:
    RefHandle_234120() : BSPointerHandle<Ref_234120>{0} {}
};
static_assert(sizeof(RefHandle_234120) == 4, "RefHandle_234120 size");

// Extra-data list exposing the reference handle at 0x164c80.
class ExtraDataList_234120 {
public:
    RefHandle_234120 GetRefHandle() const;  // callee: 0x164c80

    void* head;  // 0x00
    void* presence;  // 0x08
};

// Singly linked list node (BSSimpleList layout).
template <class T>
struct SimpleListNode_234120 {
    T item;  // 0x00
    SimpleListNode_234120<T>* next;  // 0x08
};

// Inventory entry pairing a bound object with its extra-data lists.
struct InventoryEntry_234120 {
    BoundObject_234120* object;  // 0x00
    SimpleListNode_234120<ExtraDataList_234120*>* extraLists;  // 0x08
};

// Inventory changes pointing to the head node of InventoryEntry_234120 entries.
struct InventoryChanges_234120 {
    SimpleListNode_234120<InventoryEntry_234120*>* entryList;  // 0x00
};

// Finds the inventory entry for a_object, optionally matching an extra-list reference by a_refFormID.
InventoryEntry_234120* FindInventoryEntryByRefFormID_234120(
    InventoryChanges_234120* a_changes,
    BoundObject_234120* a_object,
    std::uint32_t a_unused,
    std::uint32_t a_refFormID);  // compared: 0x234120
