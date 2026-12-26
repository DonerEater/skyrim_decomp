// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BroadPhaseHandle_10dcc30, unk00, ownerOffset, BroadPhasePair_10dcc30, a, b, PairArray_10dcc30, data, size, capacityAndFlags, EntityBody_10dcc30, unk00, island, unk138, motionType, WorldObject_10dcc30, unk00, bodyOffset, Simulation_10dcc30, unk00, deferredRemove, unkA1, deferredPairs, Allocator_10dcc30, unk00, gAllocator_10dcc30, ReserveMore_10dcc30, FindSharedLink_10dcc30, RemoveAgent_10dcc30, MtBroadPhaseListener_10dcc30, unk00, sim, RemoveCollisionPair: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

struct BroadPhaseHandle_10dcc30
{
    std::uint8_t unk00[0x05];  // 00
    std::int8_t  ownerOffset;  // 05
};

struct BroadPhasePair_10dcc30
{
    BroadPhaseHandle_10dcc30* a;  // 00
    BroadPhaseHandle_10dcc30* b;  // 08
};

struct PairArray_10dcc30
{
    BroadPhasePair_10dcc30* data;              // 00
    std::int32_t            size;              // 08
    std::uint32_t           capacityAndFlags;  // 0C
};

struct EntityBody_10dcc30
{
    std::uint8_t unk00[0x130];   // 00
    void*        island;         // 130
    std::uint8_t unk138[0x28];   // 138
    std::uint8_t motionType;     // 160
};

struct WorldObject_10dcc30
{
    std::uint8_t unk00[0x20];  // 00
    std::int8_t  bodyOffset;   // 20
};

struct Simulation_10dcc30
{
    std::uint8_t    unk00[0xA0];    // 00
    std::uint8_t    deferredRemove; // A0
    std::uint8_t    unkA1[0x3F];    // A1
    PairArray_10dcc30 deferredPairs; // E0
};

struct Allocator_10dcc30;

extern Allocator_10dcc30 gAllocator_10dcc30;

void  ReserveMore_10dcc30(Allocator_10dcc30& a_alloc, PairArray_10dcc30* a_array, std::int32_t a_elemSize);
void* FindSharedLink_10dcc30(WorldObject_10dcc30* a_a, WorldObject_10dcc30* a_b);
void  RemoveAgent_10dcc30(void* a_agent);

class MtBroadPhaseListener_10dcc30
{
public:
    void RemoveCollisionPair(const BroadPhasePair_10dcc30& a_pair);

    std::uint8_t        unk00[0x08];  // 00
    Simulation_10dcc30* sim;          // 08
};
