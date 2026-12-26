// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; FO4 PDB and sibling AutoMemContext via bscore/AutoMemContext.h; the pinned image listing; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// InventoryChanges::GetWorstAmmo, TESAmmo::data, AMMO_DATA, AMMO_DATA::flags, AMMO_DATA::pa09, TESContainer::HasItem, ContainerObject, ContainerObject::count, ContainerObject::obj, ContainerObject::itemExtra: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryChanges, InventoryChanges::entryList, InventoryChanges::owner, InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, BSSimpleList, BSSimpleList::item, BSSimpleList::next, TESForm, TESForm::formType, TESBoundObject, TESAmmo, AMMO_DATA::projectile, AMMO_DATA::damage, BGSProjectile, TESObjectREFR, TESObjectREFR::GetContainer, TESContainer, TESContainer::containerObjects, TESContainer::numContainerObjects, ExtraDataList, MemoryManager, MemoryManager::Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ExtraDataList::HasLeveledItem: SYMBOLS(tesv-2013-map); name as in the merged unit skyrim_shared/extradata/ExtraDataList_164840
// TESContainer::GetItemCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); as in the merged unit skyrim_shared/forms/TESContainer
// TESAmmo::IsBoltAmmo, TESAmmo::kAmmoFormType, TESAmmo::kNonBoltBit, TESAmmo::IsKind, InventoryChanges::GetOwnerContainer, InventoryChanges::EntryFor, BSSimpleList::PushFront, ExtraDataList::HasRecord15f0b0, TESForm::unk00, TESForm::unk1B, TESBoundObject::unk20, TESContainer::unk00, InventoryChanges::unk10, AllocateFromHeap, g_memoryManager369a810, g_heapGuard369ac98, InitMemoryManager, ContainerOf: GUESS(low)
// wanted, value, holder, second, cursor, searching, bytes, manager, guard, matchFlag, bolts, ammo, memContext, worstDamage, worst, container, record, link, entry, leveled, lists, found, result, changed, carried: GUESS(low)
// Adapted bodies: none
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402f0000_c_o2_mnipoint3copy.cpp:251 resembles BSSimpleList::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../../reconstruction/bscore/AutoMemContext.h"

// MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the heap object used for list nodes and entries, with its once-init guard
class MemoryManager
{
public:
    void* Allocate(std::uint32_t bytes, std::int32_t alignment, bool alignmentRequired);
};
// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern MemoryManager g_memoryManager369a810;
extern std::uint32_t g_heapGuard369ac98;
void InitMemoryManager(MemoryManager* manager, std::uint32_t* guard);

// Heap allocation for the small objects this function creates.
inline void* AllocateFromHeap(std::size_t bytes) throw()
{
    if (g_heapGuard369ac98 != 2) {
        InitMemoryManager(&g_memoryManager369a810, &g_heapGuard369ac98);
    }
    return g_memoryManager369a810.Allocate(static_cast<std::uint32_t>(bytes), 0, false);
}

// TESForm: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the form type is read
class TESForm
{
public:
    // 00
    std::uint8_t unk00[0x1A];
    // 1A
    std::uint8_t formType;
    // 1B
    std::uint8_t unk1B[0x5];
};
static_assert(0x20 == sizeof(TESForm), "the form header used here ends at 0x20");

class TESBoundObject : public TESForm
{
public:
    // 20
    std::uint8_t unk20[0xF0];
};

class BGSProjectile;

struct AMMO_DATA
{
    // 00
    BGSProjectile* projectile;
    // 08
    std::uint8_t flags;
    // 09
    std::uint8_t pa09[0x3];
    // 0C
    float damage;
};
static_assert(0x10 == sizeof(AMMO_DATA), "ammo data takes 0x10 bytes");

// TESAmmo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the ammo data is used
class TESAmmo : public TESBoundObject
{
public:
    static constexpr std::uint8_t kAmmoFormType = 0x2A;
    static constexpr std::uint8_t kNonBoltBit = 2;

    bool IsBoltAmmo() const { return ((data.flags >> kNonBoltBit) & 1) == 0; }

    // True for ammo of the asked kind; null is never a match.
    static bool IsKind(const TESAmmo* ammo, bool bolts) { return ammo && ammo->IsBoltAmmo() == bolts; }

    // 110
    AMMO_DATA data;
};
static_assert(0x110 == offsetof(TESAmmo, data), "ammo data offset");

class ExtraDataList
{
public:
    bool HasLeveledItem();
    bool HasRecord15f0b0(bool matchFlag);
};

// A singly linked list whose head node is stored in place.
template <class T>
class BSSimpleList
{
public:
    static void* operator new(std::size_t bytes) throw() { return AllocateFromHeap(bytes); }

    BSSimpleList() :
        item(),
        next(nullptr)
    {
    }

    explicit BSSimpleList(const T& value) :
        item(value),
        next(nullptr)
    {
    }

    // Puts value at the front; the old head item moves into a new second node.
    void PushFront(const T& value)
    {
        if (value) {
            if (item) {
                BSSimpleList* second = new BSSimpleList(item);
                second->next = next;
                next = second;
                item = value;
            } else {
                item = value;
            }
        }
    }

    // 00
    T item;
    // 08
    BSSimpleList* next;
};

class InventoryEntryData
{
public:
    static void* operator new(std::size_t bytes) throw() { return AllocateFromHeap(bytes); }

    InventoryEntryData() :
        object(nullptr),
        extraLists(nullptr),
        countDelta(0)
    {
    }

    // 00
    TESBoundObject* object;
    // 08
    BSSimpleList<ExtraDataList*>* extraLists;
    // 10
    std::int32_t countDelta;
};
static_assert(0x18 == sizeof(InventoryEntryData), "an inventory entry takes 0x18 bytes");

struct ContainerObject
{
    // 00
    std::int32_t count;
    // 08
    TESBoundObject* obj;
    // 10
    void* itemExtra;
};

class TESContainer
{
public:
    bool HasItem(TESBoundObject* item);
    std::int32_t GetItemCount(TESBoundObject* item) const;

    // 00
    std::uint64_t unk00;
    // 08
    ContainerObject** containerObjects;
    // 10
    std::uint32_t numContainerObjects;
};

class TESObjectREFR
{
public:
    TESContainer* GetContainer() const;
};

// The container component of a reference; a missing reference has none.
inline TESContainer* ContainerOf(const TESObjectREFR* holder)
{
    if (holder) {
        return holder->GetContainer();
    }
    return nullptr;
}

class InventoryChanges
{
public:
    InventoryEntryData* GetWorstAmmo(bool bolts);  // compared: 0x2351b0

    // The owner's container, or null without an owner.
    TESContainer* GetOwnerContainer() const { return ContainerOf(owner); }

    // The entry for one base object, or null when the list has none.
    InventoryEntryData* EntryFor(TESBoundObject* wanted) const
    {
        BSSimpleList<InventoryEntryData*>* cursor = entryList;
        bool searching = true;
        while (cursor && searching) {
            if (cursor->item && cursor->item->object == wanted) {
                searching = false;
            } else {
                cursor = cursor->next;
            }
        }
        return cursor ? cursor->item : nullptr;
    }

    // 00
    BSSimpleList<InventoryEntryData*>* entryList;
    // 08
    TESObjectREFR* owner;
    // 10
    std::uint8_t unk10[0x10];
};
static_assert(0x20 == sizeof(InventoryChanges), "inventory changes take 0x20 bytes");
