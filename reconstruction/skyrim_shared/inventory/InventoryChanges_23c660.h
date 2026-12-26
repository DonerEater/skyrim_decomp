// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community declarations through the shared header bscore/MemoryManager.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// InventoryChanges_23c660::InitFromContainerExtra, GetContainer_2e8660, SetCount_160760, entryList, owner, extraLists, containerObjects, numContainerObjects, count, obj, itemExtra, formType: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges_23c660, ExtraDataList_23c660, InventoryEntryData_23c660, ContainerObject_23c660: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial views named after the PDB types of these names; the shared skyrim_shared/inventory/InventoryChanges.h, extradata/ExtraDataList.h and forms/TESContainer.h each declare their own form types, cannot be included together and lack the constructors used here
// HeapObject_23c660, ExtraListNode_23c660, Container_23c660, Form_23c660, Owner_23c660, ItemExtra_23c660, ExtraBase_23c660: GUESS(low) STANDIN
// Function156060, AddEntry_22cd20, kLeveledItem, item, next, unk00, unk08, unk10, unk14, unk18, unk1C, data, presence, base, PushList, head, node, a_size, a_count, a_object, a_list, a_entry, a_set, a_item: GUESS(low)
// MemoryManager: declared and labelled in the included bscore/MemoryManager.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"

// Objects of the game heap.
struct HeapObject_23c660
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};

class Form_23c660
{
public:
    enum : std::uint8_t
    {
        kLeveledItem = 0x35
    };

    virtual ~Form_23c660();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
};
static_assert(offsetof(Form_23c660, formType) == 0x1A, "Form_23c660::formType offset");

class ItemExtra_23c660;

struct ContainerObject_23c660
{
    std::int32_t      count;      // 00
    Form_23c660*      obj;        // 08
    ItemExtra_23c660* itemExtra;  // 10
};
static_assert(offsetof(ContainerObject_23c660, itemExtra) == 0x10, "ContainerObject_23c660::itemExtra offset");

class Container_23c660
{
public:
    virtual ~Container_23c660();  // 00

    ContainerObject_23c660** containerObjects;     // 08
    std::uint32_t            numContainerObjects;  // 10
};
static_assert(offsetof(Container_23c660, numContainerObjects) == 0x10, "Container_23c660::numContainerObjects offset");

class Owner_23c660
{
public:
    Container_23c660* GetContainer_2e8660();
};

// The polymorphic part in front of an extra list.
class ExtraBase_23c660
{
public:
    virtual ~ExtraBase_23c660();  // 00

    void* data;      // 08
    void* presence;  // 10
};

class ExtraDataList_23c660 : public HeapObject_23c660
{
public:
    ExtraDataList_23c660();
    void SetCount_160760(std::uint16_t a_count);

    ExtraBase_23c660 base;   // 00
    std::uint32_t    unk18;  // 18
    std::uint32_t    unk1C;  // 1C
};
static_assert(sizeof(ExtraDataList_23c660) == 0x20, "ExtraDataList_23c660 size");

void Function156060(ItemExtra_23c660* a_item, ExtraDataList_23c660* a_list, bool a_set);

struct ExtraListNode_23c660 : HeapObject_23c660
{
    explicit ExtraListNode_23c660(ExtraDataList_23c660* a_item) :
        item(a_item),
        next(nullptr)
    {
    }

    ExtraDataList_23c660* item;  // 00
    ExtraListNode_23c660* next;  // 08
};

class InventoryEntryData_23c660 : public HeapObject_23c660
{
public:
    InventoryEntryData_23c660(Form_23c660* a_object, std::int32_t a_count);

    // Puts the list at the front of the entry's extra lists; the head node is stored inline.
    void PushList(ExtraDataList_23c660* a_list)
    {
        ExtraListNode_23c660* const head = extraLists;
        if (a_list) {
            if (head->item) {
                ExtraListNode_23c660* const node = new ExtraListNode_23c660(head->item);
                node->next = head->next;
                head->next = node;
            }
            head->item = a_list;
        }
    }

    Form_23c660*          unk00;       // 00
    ExtraListNode_23c660* extraLists;  // 08
    std::int32_t          unk10;       // 10
    std::uint32_t         unk14;       // 14
};
static_assert(sizeof(InventoryEntryData_23c660) == 0x18, "InventoryEntryData_23c660 size");

class InventoryChanges_23c660
{
public:
    void InitFromContainerExtra();  // compared: 0x23c660
    void AddEntry_22cd20(InventoryEntryData_23c660* a_entry, bool a_set);

    void*         entryList;  // 00
    Owner_23c660* owner;      // 08
};
