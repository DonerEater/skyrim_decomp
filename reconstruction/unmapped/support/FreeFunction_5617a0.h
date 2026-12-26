// Source exposure: mixed (the pinned image listing; community and sibling declarations through skyrim_shared/refs/BSPointerHandleLookup.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; handle lookup and smart pointer types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// ActorBase_5617a0, Actor_5617a0, HandleRet_5617a0, Item_5617a0, ItemComparator_5617a0, ItemArrayAlloc_5617a0, ItemArrayBase_5617a0, ItemArray_5617a0, Manager_5617a0, CompareItems_5617a0, g_nullHandle_5617a0, UpdateTargets_5617a0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class ActorBase_5617a0 {
public:
    virtual ~ActorBase_5617a0();

    std::uint64_t unk08;  // 0x08
    std::uint64_t unk10;  // 0x10
    std::uint64_t unk18;  // 0x18
};
static_assert(sizeof(ActorBase_5617a0) == 0x20, "ActorBase_5617a0 size");

class Actor_5617a0 : public ActorBase_5617a0, public BSHandleRefObject {
public:
    ~Actor_5617a0() override;
};
static_assert(offsetof(Actor_5617a0, refCount) == 0x28, "Actor_5617a0 refCount offset");

struct HandleRet_5617a0 {
    HandleRet_5617a0() : handle(0) {}

    std::uint32_t handle;  // 0x00
};

class Item_5617a0 {
public:
    virtual ~Item_5617a0();                        // 0x00
    virtual void Slot01();                         // 0x08
    virtual void Slot02();                         // 0x10
    virtual void Slot03();                         // 0x18
    virtual void Slot04();                         // 0x20
    virtual void Update();                         // 0x28
    virtual HandleRet_5617a0 GetTargetHandle();    // 0x30

    bool IsEnabled() const { return (flags & 1u) != 0; }
    bool IsNotSuppressed() const { return ((~(flags >> 1)) & 1u) != 0; }

    void UpdateIfActive()
    {
        if (IsNotSuppressed()) {
            Update();
        }
    }

    std::uint64_t unk08;  // 0x08
    std::uint64_t unk10;  // 0x10
    std::uint64_t unk18;  // 0x18
    std::uint32_t flags;  // 0x20
};
static_assert(offsetof(Item_5617a0, flags) == 0x20, "Item_5617a0 flags offset");

using ItemComparator_5617a0 = bool (*)(Item_5617a0*, Item_5617a0*);

struct ItemArrayAlloc_5617a0 {
    void* data;              // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0C;     // 0x0C
};

struct ItemArrayBase_5617a0 {
    std::uint32_t size;   // 0x00
    std::uint32_t unk04;  // 0x04
};

class ItemArray_5617a0 : public ItemArrayAlloc_5617a0, public ItemArrayBase_5617a0 {
public:
    Item_5617a0** QItems() const { return static_cast<Item_5617a0**>(data); }
    std::uint32_t QSize() const { return size; }

    void Sort(const ItemComparator_5617a0& a_comparator)
    {
        if (size > 1) {
            QuickSort(a_comparator, 0, size - 1);
        }
    }

    void QuickSort(const ItemComparator_5617a0& a_comparator, std::uint32_t a_low, std::uint32_t a_high);  // callee: 0x564190
};
static_assert(offsetof(ItemArray_5617a0, size) == 0x10, "ItemArray_5617a0 size offset");

class Manager_5617a0 {
public:
    void SetTarget(Actor_5617a0* a_target);  // callee: 0x5614a0

    std::uint64_t unk00[5];                     // 0x00
    std::uint32_t unk28;                        // 0x28
    BSPointerHandle<Actor_5617a0> targetHandle; // 0x2C
    std::uint64_t unk30[14];                    // 0x30
    ItemArray_5617a0 items;                     // 0xA0
    std::uint64_t unkB8;                        // 0xB8
    Item_5617a0* activeItem;                    // 0xC0
};
static_assert(offsetof(Manager_5617a0, targetHandle) == 0x2C, "targetHandle offset");
static_assert(offsetof(Manager_5617a0, items) == 0xA0, "items offset");
static_assert(offsetof(Manager_5617a0, activeItem) == 0xC0, "activeItem offset");

extern std::uint32_t g_nullHandle_5617a0;  // 0x219e55c

bool CompareItems_5617a0(Item_5617a0* a_lhs, Item_5617a0* a_rhs);  // callee: 0x564090

// Updates active items, sorts them, selects the first valid target handle, and binds the target actor.
void UpdateTargets_5617a0(Manager_5617a0* a_self);  // compared: 0x5617a0
