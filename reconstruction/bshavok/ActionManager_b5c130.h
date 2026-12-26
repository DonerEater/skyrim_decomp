// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Allocator_b5c130, Unk_00, Unk_01, Unk_02, Unk_03, BufFree, g_allocator_b5c130, Island_b5c130, unk00, storageIndex, unk2E, splitCheckRequested, Action_b5c130, GetEntities, island, SmallActionArray_b5c130, IndexOf, RemoveAt, data, size, capacityAndFlags, Entity_b5c130, unk138, actions, InplaceEntityArray_b5c130, ClearAndDeallocate, storage, RemoveAction_b5c130, AddAction_b5c130, ActionManager_b5c130, DetachAction: GUESS(low)
#pragma once

#include <cstdint>

class Allocator_b5c130
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern Allocator_b5c130 g_allocator_b5c130;

struct Island_b5c130
{
    std::uint8_t  unk00[0x2C];              // 00
    std::uint16_t storageIndex;             // 2C
    std::uint8_t  unk2E[0x03];              // 2E
    std::uint8_t  splitCheckRequested : 2;  // 31
};

struct Entity_b5c130;

struct InplaceEntityArray_b5c130
{
    // Initializes an inline 4-element entity array.
    InplaceEntityArray_b5c130() : data(storage), size(0), capacityAndFlags(0x80000004U) {}

    // Clears the array and releases heap storage if allocated.
    inline void ClearAndDeallocate(Allocator_b5c130& a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            a_alloc.BufFree(data, static_cast<std::int32_t>((capacityAndFlags & 0x3FFFFFFFU) * 8));
        }
    }

    Entity_b5c130** data;              // 00
    std::int32_t    size;              // 08
    std::uint32_t   capacityAndFlags;  // 0C
    Entity_b5c130*  storage[4];        // 10
};

class Action_b5c130
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void GetEntities(InplaceEntityArray_b5c130& a_out);

    std::uint8_t   unk08[0x10];  // 08
    Island_b5c130* island;       // 18
};

struct SmallActionArray_b5c130
{
    // Returns the index of the action pointer, or -1 if absent.
    inline std::int32_t IndexOf(const Action_b5c130* a_action) const
    {
        for (std::int32_t i = 0; i < size; ++i) {
            if (data[i] == a_action) {
                return i;
            }
        }
        return -1;
    }

    // Removes an entry by swapping in the last element.
    inline void RemoveAt(std::int32_t a_index)
    {
        --size;
        data[a_index] = data[size];
    }

    Action_b5c130** data;              // 00
    std::uint16_t   size;              // 08
    std::uint16_t   capacityAndFlags;  // 0A
};

struct Entity_b5c130
{
    std::uint8_t            unk00[0x130];   // 000
    Island_b5c130*          island;         // 130
    std::uint8_t            unk138[0x168];  // 138
    SmallActionArray_b5c130 actions;        // 2A0
};

void RemoveAction_b5c130(Island_b5c130* a_island, Action_b5c130* a_action);
void AddAction_b5c130(Island_b5c130* a_island, Action_b5c130* a_action);

struct ActionManager_b5c130
{
    void DetachAction(Action_b5c130* a_action, Entity_b5c130* a_entity);

    std::uint64_t unk00;  // 00
};
