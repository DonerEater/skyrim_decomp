// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1050500, World_1050500, Owner_1050500, Body_1050500, Group_1050500, GroupList_1050500, RemoveConstraint_1050500, RemoveEntity_1050500: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct World_1050500
{
    std::uint8_t unk00[0xF8];  // 00
    std::int32_t lockCount;    // F8
};
static_assert(offsetof(World_1050500, lockCount) == 0xF8, "World_1050500::lockCount offset");

class Owner_1050500
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual World_1050500* GetWorld();
};

struct Body_1050500
{
    std::uint8_t unk00[0x90];      // 00
    void**       constraints;      // 90
    std::int32_t constraintCount;  // 98
};
static_assert(offsetof(Body_1050500, constraints) == 0x90, "Body_1050500::constraints offset");
static_assert(offsetof(Body_1050500, constraintCount) == 0x98, "Body_1050500::constraintCount offset");

struct Group_1050500
{
    std::uint8_t   unk00[0x60];  // 00
    Body_1050500** bodies;       // 60
    std::int32_t   bodyCount;    // 68
};
static_assert(offsetof(Group_1050500, bodies) == 0x60, "Group_1050500::bodies offset");
static_assert(offsetof(Group_1050500, bodyCount) == 0x68, "Group_1050500::bodyCount offset");

struct GroupList_1050500
{
    Group_1050500** groups;  // 00
    std::int32_t    count;   // 08
};
static_assert(offsetof(GroupList_1050500, count) == 0x08, "GroupList_1050500::count offset");

void RemoveConstraint_1050500(void* a_constraint);
void RemoveEntity_1050500(World_1050500* a_world, Body_1050500* a_body, std::int32_t a_arg2, std::int32_t a_arg3);

void Function1050500(Owner_1050500* a_self, GroupList_1050500* a_groups);  // compared: 0x1050500
