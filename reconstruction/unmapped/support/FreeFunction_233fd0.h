// Source exposure: mixed (the pinned image listing; CrashLogger PDB size hint only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BoundObject_233fd0, Outfit_233fd0, OutfitExtra_233fd0, ExtraDataList_233fd0, SimpleListNode_233fd0, InventoryEntry_233fd0, InventoryChanges_233fd0, UnwornItemRecord_233fd0, ItemCollector_233fd0, CollectUnwornOutfitItems_233fd0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BoundObject_233fd0;

// Outfit form providing the form ID at +0x14 matched against ExtraOutfitItem.
struct Outfit_233fd0 {
    std::uint8_t unk00[0x14];  // 0x00
    std::uint32_t formID;  // 0x14
};
static_assert(offsetof(Outfit_233fd0, formID) == 0x14, "Outfit_233fd0::formID offset");

// Extra-data node holding the outfit form ID at +0x10.
struct OutfitExtra_233fd0 {
    std::uint8_t unk00[0x10];  // 0x00
    std::uint32_t outfitID;  // 0x10
};
static_assert(offsetof(OutfitExtra_233fd0, outfitID) == 0x10, "OutfitExtra_233fd0::outfitID offset");

// Extra-data list attached to an inventory entry.
class ExtraDataList_233fd0 {
public:
    OutfitExtra_233fd0* GetOutfitExtra() const;  // callee: 0x1648b0
    bool IsWorn(bool a_eitherHand, bool a_leftHand) const;  // callee: 0x164630
    std::int16_t GetCount() const;  // callee: 0x1648f0

    void* head;  // 0x00
    void* presence;  // 0x08
};

// Singly linked list node (BSSimpleList layout).
template <class T>
struct SimpleListNode_233fd0 {
    bool Empty() const { return next == nullptr && item == nullptr; }

    T item;  // 0x00
    SimpleListNode_233fd0<T>* next;  // 0x08
};

// Inventory entry pairing a bound object with its list of extra-data lists.
struct InventoryEntry_233fd0 {
    bool IsWorn() const
    {
        for (const SimpleListNode_233fd0<ExtraDataList_233fd0*>* node = extraLists; node != nullptr;
             node = node->next) {
            const ExtraDataList_233fd0* const extra = node->item;
            if (extra == nullptr) {
                return false;
            }
            if (extra->IsWorn(true, false)) {
                return true;
            }
        }
        return false;
    }

    BoundObject_233fd0* object;  // 0x00
    SimpleListNode_233fd0<ExtraDataList_233fd0*>* extraLists;  // 0x08
};
static_assert(offsetof(InventoryEntry_233fd0, extraLists) == 0x08, "extraLists offset");

// Inventory changes wrapper pointing to the head node of InventoryEntry_233fd0 entries.
struct InventoryChanges_233fd0 {
    SimpleListNode_233fd0<InventoryEntry_233fd0*>* entryList;  // 0x00
};

// 0x28-byte descriptor passed to ItemCollector_233fd0::Add for each unworn outfit item.
struct UnwornItemRecord_233fd0 {
    UnwornItemRecord_233fd0(ExtraDataList_233fd0* a_extra, std::int32_t a_count)
        : extra(a_extra), count(a_count), unk10(nullptr), unk18(nullptr), unk20(0.0f), unk24(false)
    {}

    ExtraDataList_233fd0* extra;  // 0x00
    std::int32_t count;  // 0x08
    void* unk10;  // 0x10
    void* unk18;  // 0x18
    float unk20;  // 0x20
    bool unk24;  // 0x24
};
static_assert(offsetof(UnwornItemRecord_233fd0, count) == 0x08, "count offset");
static_assert(offsetof(UnwornItemRecord_233fd0, unk10) == 0x10, "unk10 offset");
static_assert(offsetof(UnwornItemRecord_233fd0, unk20) == 0x20, "unk20 offset");
static_assert(offsetof(UnwornItemRecord_233fd0, unk24) == 0x24, "unk24 offset");
static_assert(sizeof(UnwornItemRecord_233fd0) == 0x28, "UnwornItemRecord_233fd0 size");

// Collector receiving unworn outfit items via 0x6b2570.
class ItemCollector_233fd0 {
public:
    void Add(BoundObject_233fd0* a_object, const UnwornItemRecord_233fd0& a_record);  // callee: 0x6b2570

    void* table;  // 0x00
};

// Collects unworn inventory items tagged with a_outfit into a_collector.
void CollectUnwornOutfitItems_233fd0(
    InventoryChanges_233fd0* a_changes,
    const Outfit_233fd0* a_outfit,
    ItemCollector_233fd0* a_collector);  // compared: 0x233fd0
