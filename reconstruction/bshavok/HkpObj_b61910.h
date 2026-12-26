// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// HkpObj_b61910, Constraint_b61910, Collidable_b61910, ConstraintEntry_b61910, ConstraintArray_b61910, ConstraintList_b61910, Island_b61910, CollidableOwner_b61910, Entity_b61910, GetConstraints_b61910, GetOwnerIsland_b61910, RemoveConstraint_b61910, AddConstraint_b61910: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Constraint_b61910
{
    std::uint8_t unk00[0x12];
    std::uint8_t type;
};
static_assert(offsetof(Constraint_b61910, type) == 0x12, "type at 0x12");

struct Collidable_b61910
{
    std::uint8_t unk00[0x20];
    std::int8_t ownerDelta;
};
static_assert(offsetof(Collidable_b61910, ownerDelta) == 0x20, "ownerDelta at 0x20");

struct ConstraintEntry_b61910
{
    Constraint_b61910* constraint;
    Collidable_b61910* other;
};
static_assert(sizeof(ConstraintEntry_b61910) == 0x10, "ConstraintEntry_b61910 is 0x10 bytes");

struct ConstraintArray_b61910
{
    ConstraintEntry_b61910* data;
    std::int32_t size;
    std::uint32_t capacityAndFlags;
};
static_assert(offsetof(ConstraintArray_b61910, size) == 0x08, "size at 0x08");

struct ConstraintList_b61910
{
    std::uint64_t unk00;
    std::uint64_t unk08;
};

struct Island_b61910
{
    std::uint8_t unk00[0x78];
    ConstraintList_b61910 list78;
    std::uint8_t unk88[0x10];
    ConstraintList_b61910 list98;
};
static_assert(offsetof(Island_b61910, list78) == 0x78, "list78 at 0x78");
static_assert(offsetof(Island_b61910, list98) == 0x98, "list98 at 0x98");

struct CollidableOwner_b61910
{
    std::uint64_t unk00;
    std::uint64_t unk08;
};

struct Entity_b61910
{
    std::uint8_t unk00[0x20];
    CollidableOwner_b61910 collidable;
    std::uint8_t unk30[0x100];
    Island_b61910* island;
    std::uint8_t unk138[0x28];
    std::uint8_t motionType;
};
static_assert(offsetof(Entity_b61910, collidable) == 0x20, "collidable at 0x20");
static_assert(offsetof(Entity_b61910, island) == 0x130, "island at 0x130");
static_assert(offsetof(Entity_b61910, motionType) == 0x160, "motionType at 0x160");

struct HkpObj_b61910
{
    // Migrates matching constraints from a source list or neighboring island into this list.
    void TransferConstraints(Entity_b61910* entity, ConstraintList_b61910* sourceList, std::int32_t motionType);

    std::uint8_t unk00;
    std::uint8_t unk01;
    std::uint8_t targetType;
};
static_assert(offsetof(HkpObj_b61910, targetType) == 0x02, "targetType at 0x02");

extern ConstraintArray_b61910* GetConstraints_b61910(CollidableOwner_b61910* collidable);
extern Island_b61910* GetOwnerIsland_b61910(Constraint_b61910* constraint, Island_b61910* islandA, Island_b61910* islandB);
extern void RemoveConstraint_b61910(ConstraintList_b61910* list, Constraint_b61910* constraint);
extern void AddConstraint_b61910(HkpObj_b61910* list, Constraint_b61910* constraint);
