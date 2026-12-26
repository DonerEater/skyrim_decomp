// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function825400, CombatInventoryItem_825400, TrackedEntry_825400, ArrayStorage_825400, ArrayBase_825400, Array_825400: GUESS(low)
// CombatInventory_825400, GetThreshold_825400, g_time_825400, a_inventory, a_item, a_mask, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct CombatInventoryItem_825400
{
    std::uint8_t  unk00[0x28];  // 00
    std::uint32_t slotMask;     // 28
};
static_assert(offsetof(CombatInventoryItem_825400, slotMask) == 0x28, "slotMask offset");

struct TrackedEntry_825400
{
    CombatInventoryItem_825400* item;       // 00
    float                       timestamp;  // 08
};
static_assert(sizeof(TrackedEntry_825400) == 0x10, "TrackedEntry_825400 size");
static_assert(offsetof(TrackedEntry_825400, timestamp) == 0x08, "timestamp offset");

template <class T>
struct ArrayStorage_825400
{
    T*            data;      // 00
    std::uint32_t capacity;  // 08
};

struct ArrayBase_825400
{
    std::uint32_t size;  // 00
};

template <class T>
struct Array_825400 : ArrayStorage_825400<T>, ArrayBase_825400
{
    struct Iterator
    {
        T* ptr;

        T& operator*() const { return *ptr; }
        Iterator& operator++()
        {
            ++ptr;
            return *this;
        }
        bool operator!=(const Iterator& a_rhs) const { return ptr != a_rhs.ptr; }
    };

    Iterator begin() const { return { this->size == 0 ? nullptr : this->data }; }
    Iterator end() const { return { this->size == 0 ? nullptr : this->data + this->size }; }
};

struct CombatInventory_825400
{
    std::uint8_t                             unk00[0x148];  // 000
    Array_825400<CombatInventoryItem_825400*> equipped;     // 148
    std::uint32_t                            equippedMask;  // 160
    std::uint8_t                             unk164[0x14];  // 164
    Array_825400<TrackedEntry_825400>        tracked;       // 178

    CombatInventoryItem_825400* FindEquipped(std::uint32_t a_mask) const
    {
        CombatInventoryItem_825400* found = nullptr;
        if ((equippedMask & a_mask) != 0) {
            for (auto it = equipped.begin(); it != equipped.end(); ++it) {
                CombatInventoryItem_825400* const cur = *it;
                if ((cur->slotMask & a_mask) != 0) {
                    found = cur;
                    break;
                }
            }
        }
        return found;
    }
};
static_assert(offsetof(CombatInventory_825400, equipped) == 0x148, "equipped offset");
static_assert(offsetof(CombatInventory_825400, equippedMask) == 0x160, "equippedMask offset");
static_assert(offsetof(CombatInventory_825400, tracked) == 0x178, "tracked offset");

extern float g_time_825400;  // rva: 0x324430c
extern float GetThreshold_825400(CombatInventoryItem_825400* a_item);  // rva: 0x82ce60

bool Function825400(CombatInventory_825400* a_inventory);  // compared: 0x825400
