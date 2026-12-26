// Source exposure: mixed (community headers; CrashLogger PDB names and layouts; the pinned image listing; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// InventoryChanges, InventoryChanges::GetInventoryWeight, InventoryChanges::entryList, InventoryChanges::owner, InventoryChanges::totalWeight, InventoryChanges::armorWeight: CRASHLOGGER_PDB(59818@2026.10.24)
// TESContainer, TESContainer::HasItem, TESContainer::containerObjects, TESContainer::numContainerObjects, ContainerObject, ContainerObject::count, ContainerObject::obj: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList::IsQuestItem, ExtraDataList::IsWorn, Actor::SendActorValueUpdate, TESForm::formType: CRASHLOGGER_PDB(59818@2026.10.24)
// InventoryEntryData, InventoryEntryData::object, InventoryEntryData::extraLists, InventoryEntryData::countDelta, BSSimpleList, TESForm, TESBoundObject, TESObjectREFR, TESObjectREFR::GetContainer, TESObjectARMO, Actor, ExtraDataList: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// HandleEntryPoint, TESBoundObject::Function1f37b0, InventoryEntryData::HasQuestItemList, InventoryChanges::EntryFor, InventoryChanges::GetOwnerContainer, ContainerOf, BSSimpleList::IsEmptyNode, kActorFormType, kArmorFormType, kInventoryWeightValue, kWornArmorWeightEntry, kInvalidWeight, TESObjectREFR::AsActor: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401f0000_b_f4.cpp:275 resembles TESObjectREFR::AsActor (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

// A singly linked list whose head node is stored in place.
template <class T>
class BSSimpleList
{
public:
    // A node with no item and no successor (only the in-place head can be like this).
    bool IsEmptyNode() const { return !next && !item; }

    // 00
    T item;
    // 08
    BSSimpleList* next;
};

constexpr std::uint8_t kActorFormType = 0x3E;
constexpr std::uint8_t kArmorFormType = 0x1A;
constexpr std::int32_t kInventoryWeightValue = 0x1F;
constexpr std::uint32_t kWornArmorWeightEntry = 0x20;
// The weight that marks the cached total as stale (and an object weight as unset).
constexpr float kInvalidWeight = -1.0f;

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
static_assert(0x20 == sizeof(TESForm), "the form header read here ends at 0x20");

class TESBoundObject : public TESForm
{
public:
    // The callee at 0x1f37b0: the object's carried weight.
    float Function1f37b0();
};

class TESObjectARMO : public TESBoundObject
{
};

class ExtraDataList
{
public:
    bool IsWorn(bool eitherHand, bool leftOnly);
    bool IsQuestItem() const;
};

class InventoryEntryData
{
public:
    // True when any of the entry's extra data lists marks a quest item.
    bool HasQuestItemList() const
    {
        bool quest = false;
        for (BSSimpleList<ExtraDataList*>* node = extraLists; node;) {
            if (node->IsEmptyNode() || quest) {
                break;
            }
            if (node->item->IsQuestItem()) {
                quest = true;
            } else {
                node = node->next;
            }
        }
        return quest;
    }

    // 00
    TESBoundObject* object;
    // 08
    BSSimpleList<ExtraDataList*>* extraLists;
    // 10
    std::int32_t countDelta;
};
static_assert(0x10 == offsetof(InventoryEntryData, countDelta), "count delta offset");

struct ContainerObject
{
    // 00
    std::int32_t count;
    // 08
    TESBoundObject* obj;
};
static_assert(0x08 == offsetof(ContainerObject, obj), "container object form offset");

class TESContainer
{
public:
    bool HasItem(TESBoundObject* item);

    // 00
    std::uint64_t unk00;
    // 08
    ContainerObject** containerObjects;
    // 10
    std::uint32_t numContainerObjects;
};
static_assert(0x10 == offsetof(TESContainer, numContainerObjects), "container count offset");

class Actor;

class TESObjectREFR : public TESForm
{
public:
    TESContainer* GetContainer() const;

    // This reference as an actor, or null when it is another kind of reference.
    Actor* AsActor();
};

class Actor : public TESObjectREFR
{
public:
    void SendActorValueUpdate(std::int32_t actorValue, float previous, float delta, Actor* source);
};

inline Actor* TESObjectREFR::AsActor()
{
    return formType == kActorFormType ? static_cast<Actor*>(this) : nullptr;
}


// The perk entry-point callee at 0x38cff0, in the form used for a worn armor piece.
void HandleEntryPoint(std::uint32_t entryPoint, Actor* perkOwner, TESObjectARMO* armor, float* value);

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
    float GetInventoryWeight();  // compared: 0x23b710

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
    float totalWeight;
    // 14
    float armorWeight;
    // 18
    std::uint8_t unk18[0x8];
};
static_assert(0x20 == sizeof(InventoryChanges), "inventory changes take 0x20 bytes");
