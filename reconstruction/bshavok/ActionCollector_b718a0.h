// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entity_b718a0, GetNumActions, GetAction, EntityArray_b718a0, data, size, capacityAndFlags, Island_b718a0, unk00, entities, IslandArray_b718a0, World_b718a0, activeIslands, inactiveIslands, ActionHandler_b718a0, Unk_00, ProcessAction, ActionCollector_b718a0, Prepare, CollectFromWorld, handler: GUESS(low)
#pragma once

#include <cstdint>

struct Entity_b718a0
{
    std::int32_t GetNumActions();
    void*        GetAction(std::int32_t a_index);
};

struct EntityArray_b718a0
{
    Entity_b718a0** data;              // 00
    std::int32_t    size;              // 08
    std::uint32_t   capacityAndFlags;  // 0C
};

struct Island_b718a0
{
    std::uint8_t       unk00[0x60];  // 00
    EntityArray_b718a0 entities;     // 60
};

struct IslandArray_b718a0
{
    Island_b718a0** data;              // 00
    std::int32_t    size;              // 08
    std::uint32_t   capacityAndFlags;  // 0C
};

struct World_b718a0
{
    std::uint8_t       unk00[0x40];      // 00
    IslandArray_b718a0 activeIslands;    // 40
    IslandArray_b718a0 inactiveIslands;  // 50
};

class ActionHandler_b718a0
{
public:
    virtual void Unk_00();
    virtual void ProcessAction(void* a_action);
};

struct ActionCollector_b718a0
{
    void Prepare();
    void CollectFromWorld(const World_b718a0* a_world);

    std::uint8_t         unk00[0x60];  // 00
    ActionHandler_b718a0 handler;      // 60
};
