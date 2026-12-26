// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FlaggedList_823510, FindByFlags, FlaggedItem_823510, GetTypeOfFirst, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, items, count, allFlags, flags28, unk08, unk14, a_flags, begin, end, ItemPlace_823510, place, item, at, a_at, a_other: GUESS(low) STANDIN
// GetType: GUESS(low); slot 09 of the merged skyrim/ai/combat/CombatInventoryItem.h, whose items this list seems to hold
#pragma once

#include <cstddef>
#include <cstdint>

// An item with flags. The merged skyrim/ai/combat/CombatInventoryItemOneHandedBlock_82e1e0.h searches the same list; it
// calls the item CombatItem_82e1e0, slot 09 GetKind and the flags slotMask.
struct FlaggedItem_823510
{
    virtual ~FlaggedItem_823510();  // 00
    virtual void Unk01();         // 01
    virtual void Unk02();         // 02
    virtual void Unk03();         // 03
    virtual void Unk04();         // 04
    virtual void Unk05();         // 05
    virtual void Unk06();         // 06
    virtual void Unk07();         // 07
    virtual void Unk08();         // 08
    virtual std::uint32_t GetType() const;  // 09

    std::uint8_t  unk08[0x20];  // 08
    std::uint32_t flags28;      // 28
};
static_assert(offsetof(FlaggedItem_823510, flags28) == 0x28, "FlaggedItem_823510::flags28 offset");

// A place in the list.
struct ItemPlace_823510
{
    explicit ItemPlace_823510(FlaggedItem_823510** a_at) : at(a_at) {}

    FlaggedItem_823510* operator*() const { return *at; }
    ItemPlace_823510& operator++()
    {
        ++at;
        return *this;
    }
    bool operator!=(const ItemPlace_823510& a_other) const { return at != a_other.at; }

    FlaggedItem_823510** at;  // 00
};

// A list of items that also keeps all flags that occur in it.
class FlaggedList_823510
{
public:
    FlaggedItem_823510* FindByFlags(std::uint32_t a_flags) const;

    // The type of the first item that has one of the given flags, or 0 without such an item.
    std::uint32_t GetTypeOfFirst(std::uint32_t a_flags) const;  // compared: 0x823560

    // The places of the first item and behind the last one; both empty without items.
    ItemPlace_823510 begin() const
    {
        if (count == 0) {
            return ItemPlace_823510(nullptr);
        }
        return ItemPlace_823510(items);
    }
    ItemPlace_823510 end() const
    {
        if (count == 0) {
            return ItemPlace_823510(nullptr);
        }
        return ItemPlace_823510(items + count);
    }

    FlaggedItem_823510** items;     // 00
    std::uint64_t        unk08;     // 08
    std::uint32_t        count;     // 10
    std::uint32_t        unk14;     // 14
    std::uint32_t        allFlags;  // 18
};
static_assert(offsetof(FlaggedList_823510, allFlags) == 0x18, "FlaggedList_823510::allFlags offset");
