// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_10dcb20, BroadPhaseHandle_10dcb20, HandlePair_10dcb20, HandlePairArray_10dcb20, Collidable_10dcb20, Entity_10dcb20, AgentSlot_10dcb20, Dispatcher_10dcb20, CollisionInput_10dcb20, WorldData_10dcb20, SimContext_10dcb20, g_Allocator_10dcb20, ReserveMore_10dcb20, CreateCollisionAgent_10dcb20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern void* g_Allocator_10dcb20;

struct BroadPhaseHandle_10dcb20
{
    std::uint8_t unk00[5];
    std::int8_t ownerDelta;
};
static_assert(offsetof(BroadPhaseHandle_10dcb20, ownerDelta) == 5, "ownerDelta at 5");

struct HandlePair_10dcb20
{
    BroadPhaseHandle_10dcb20* a;
    BroadPhaseHandle_10dcb20* b;
};
static_assert(sizeof(HandlePair_10dcb20) == 0x10, "HandlePair_10dcb20 is 0x10 bytes");

struct HandlePairArray_10dcb20
{
    HandlePair_10dcb20* data;
    std::int32_t size;
    std::int32_t capacityAndFlags;
};

struct Collidable_10dcb20
{
    std::uint8_t unk00[0x20];
    std::int8_t entityDelta;
    std::uint8_t unk21[9];
    std::int8_t shapeType;
};
static_assert(offsetof(Collidable_10dcb20, entityDelta) == 0x20, "entityDelta at 0x20");
static_assert(offsetof(Collidable_10dcb20, shapeType) == 0x2a, "shapeType at 0x2a");

struct Entity_10dcb20
{
    std::uint8_t unk00[0x130];
    void* island;
    std::uint8_t unk138[0x28];
    std::uint8_t motionType;
};
static_assert(offsetof(Entity_10dcb20, island) == 0x130, "island at 0x130");
static_assert(offsetof(Entity_10dcb20, motionType) == 0x160, "motionType at 0x160");

struct AgentSlot_10dcb20
{
    std::uint8_t unk00[0x10];
    std::uint32_t flags;
    std::uint8_t unk14[0x2c];
};
static_assert(sizeof(AgentSlot_10dcb20) == 0x40, "AgentSlot_10dcb20 is 0x40 bytes");

struct Dispatcher_10dcb20
{
    std::uint8_t unk00[0x26e0];
    std::uint8_t agentMatrix[11][10];
    std::uint8_t unk274e[2];
    AgentSlot_10dcb20 slots[64];
};
static_assert(offsetof(Dispatcher_10dcb20, agentMatrix) == 0x26e0, "agentMatrix at 0x26e0");
static_assert(offsetof(Dispatcher_10dcb20, slots) == 0x2750, "slots at 0x2750");

struct CollisionInput_10dcb20
{
    Dispatcher_10dcb20* dispatcher;
    std::uint8_t unk08[0x20];
    std::uint32_t currentFlags;
};
static_assert(offsetof(CollisionInput_10dcb20, currentFlags) == 0x28, "currentFlags at 0x28");

struct WorldData_10dcb20
{
    std::uint8_t unk00[0xc8];
    CollisionInput_10dcb20* collisionInput;
};
static_assert(offsetof(WorldData_10dcb20, collisionInput) == 0xc8, "collisionInput at 0xc8");

struct SimContext_10dcb20
{
    std::uint8_t unk00[0x18];
    WorldData_10dcb20* worldData;
    std::uint8_t unk20[0x80];
    std::uint8_t deferPairs;
    std::uint8_t unkA1[7];
    HandlePairArray_10dcb20 pendingPairs;
};
static_assert(offsetof(SimContext_10dcb20, worldData) == 0x18, "worldData at 0x18");
static_assert(offsetof(SimContext_10dcb20, deferPairs) == 0xa0, "deferPairs at 0xa0");
static_assert(offsetof(SimContext_10dcb20, pendingPairs) == 0xa8, "pendingPairs at 0xa8");

struct HkpObj_10dcb20
{
    // Defers or immediately dispatches a newly overlapping entity broadphase handle pair.
    void AddCollisionPair(const HandlePair_10dcb20* pair);

    std::uint64_t unk00;
    SimContext_10dcb20* context;
};
static_assert(offsetof(HkpObj_10dcb20, context) == 0x08, "context at 0x08");

extern void ReserveMore_10dcb20(void* allocator, HandlePairArray_10dcb20* arr, std::int32_t elemSize);
extern void CreateCollisionAgent_10dcb20(Collidable_10dcb20* collA, Collidable_10dcb20* collB, CollisionInput_10dcb20* input);
