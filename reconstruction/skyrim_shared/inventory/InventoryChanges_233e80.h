// Source exposure: mixed (community declarations; the repository's ExtraDataList_162410.h; image run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; ExtraDataList comes from reconstruction/skyrim_shared/extradata/ExtraDataList_162410.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges, InventoryChanges::entryList, InventoryChanges::owner, InventoryEntryData, object, extraLists, TESObjectREFR, TESObjectREFR::GetContainer, TESContainer, containerObjects, numContainerObjects, ContainerObject, obj, count: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESBoundObject, TESLevItem: EXE_RTTI STANDIN
// BSSimpleList233e80, item, next, Empty, InventoryChanges::Function233e80, InventoryChanges::GetContainer, a_levItem, unk00, result, container, index, total, objects, levItem, node, entry, extra, i: GUESS(low)
#pragma once

#include <cstdint>

#include "../extradata/ExtraDataList_162410.h"

// The base of the objects a container holds; only its run-time type is used.
class TESBoundObject
{
public:
    virtual ~TESBoundObject();
};

class TESLevItem : public TESBoundObject
{
};

// One line of a base container: how many of which object.
struct ContainerObject
{
    std::int32_t count;   // 00
    TESBoundObject* obj;  // 08
};

class TESContainer
{
public:
    void* unk00;                         // 00
    ContainerObject** containerObjects;  // 08
    std::uint32_t numContainerObjects;   // 10
};

class TESObjectREFR
{
public:
    TESContainer* GetContainer();  // callee at 0x2e8660, declared only
};

// A node of the engine's singly linked list of pointers.
template <class T>
struct BSSimpleList233e80
{
    // tells whether the node holds nothing and leads nowhere
    bool Empty() const { return !next && !item; }

    T item;                    // 00
    BSSimpleList233e80* next;  // 08
};

class InventoryEntryData
{
public:
    TESBoundObject* object;                          // 00
    BSSimpleList233e80<ExtraDataList*>* extraLists;  // 08
};

class InventoryChanges
{
public:
    // the owner's base container, or null without an owner
    TESContainer* GetContainer() { return owner ? owner->GetContainer() : nullptr; }

    TESBoundObject* Function233e80(TESLevItem* a_levItem);  // compared: 0x233e80

    BSSimpleList233e80<InventoryEntryData*>* entryList;  // 00
    TESObjectREFR* owner;                                // 08
};
