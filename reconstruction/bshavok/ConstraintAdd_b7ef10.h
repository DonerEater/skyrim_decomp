// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// World_b7ef10, unk00, unkD8, List_b7ef10, Island_b7ef10, world, unk28, splitCheck, unk32, list78, unk80, list98, Entity_b7ef10, island, unk138, motionType, Collidable_b7ef10, GetOwner, ownerDelta, Listener_b7ef10, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, OnAdded, ConstraintAdd_b7ef10, AddConstraint, MergeIslands, listener, unk10, flags12, unk13, entityA, entityB, AddToIsland_b7ef10: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstdint>

struct World_b7ef10
{
    std::uint8_t unk00[0xD8];  // 00
    void* unkD8;               // D8
};

struct List_b7ef10
{
    void* unk00;  // 00
};

struct Island_b7ef10
{
    std::uint8_t unk00[0x20];  // 00
    World_b7ef10* world;       // 20
    std::uint8_t unk28[0x09];  // 28
    std::uint8_t splitCheck : 2;  // 31
    std::uint8_t unk32[0x46];  // 32
    List_b7ef10 list78;        // 78
    std::uint8_t unk80[0x18];  // 80
    List_b7ef10 list98;        // 98
};

struct Entity_b7ef10
{
    std::uint8_t unk00[0x130];   // 000
    Island_b7ef10* island;       // 130
    std::uint8_t unk138[0x28];   // 138
    std::uint8_t motionType;     // 160
};

struct Collidable_b7ef10
{
    inline Entity_b7ef10* GetOwner()
    {
        char* base = reinterpret_cast<char*>(this);
        return reinterpret_cast<Entity_b7ef10*>(base + ownerDelta);
    }

    std::uint8_t unk00[0x20];  // 00
    std::int8_t ownerDelta;    // 20
};

class Listener_b7ef10
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void OnAdded();
};

class ConstraintAdd_b7ef10
{
public:
    void AddConstraint();
    Island_b7ef10* MergeIslands(Island_b7ef10* a_first, Island_b7ef10* a_second);  // callee at 0xb7f030

    std::uint8_t unk00[0x08];   // 00
    Listener_b7ef10* listener;  // 08
    std::uint8_t unk10[0x02];   // 10
    std::uint8_t flags12;       // 12
    std::uint8_t unk13[0x05];   // 13
    Collidable_b7ef10* entityA; // 18
    Collidable_b7ef10* entityB; // 20
};

void AddToIsland_b7ef10(
    List_b7ef10* a_list,
    ConstraintAdd_b7ef10* a_constraint,
    void* a_worldField,
    Island_b7ef10* a_island);  // callee at 0xc058e0
