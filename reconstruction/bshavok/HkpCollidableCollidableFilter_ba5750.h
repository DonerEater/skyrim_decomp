// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HkpCollidableCollidableFilter_ba5750: CRASHLOGGER_PDB(59818@2026.10.24)
// Bool_ba5750, Collidable_ba5750, ConstraintData_ba5750, Constraint_ba5750, Entity_ba5750, GetEntity_ba5750, RefBase_ba5750, FilterBase_ba5750, SubFilter_ba5750, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, GetType, IsCollisionEnabled, GetNumConstraints, GetConstraint, value, ownerDelta20, type28, data18, entityA28, entityB30, subFilter40, unk00, unk08, unk10, unk18, unk20, unk21, unk22, unk24, unk28, unk30, unk38: GUESS(low)
#pragma once

#include <cstdint>

struct Bool_ba5750
{
    // Constructs a boolean wrapper with the given flag value.
    Bool_ba5750(std::uint8_t a_val = 0) : value(a_val) {}

    std::uint8_t value;  // 00
};

struct Collidable_ba5750
{
    std::uint64_t unk00;         // 00
    std::uint64_t unk08;         // 08
    std::uint64_t unk10;         // 10
    std::uint64_t unk18;         // 18
    std::int8_t   ownerDelta20;  // 20
    std::uint8_t  unk21;         // 21
    std::uint16_t unk22;         // 22
    std::uint32_t unk24;         // 24
    std::uint8_t  type28;        // 28
};

class ConstraintData_ba5750
{
public:
    virtual void         Unk_00();         // 00
    virtual void         Unk_01();         // 08
    virtual void         Unk_02();         // 10
    virtual void         Unk_03();         // 18
    virtual void         Unk_04();         // 20
    virtual void         Unk_05();         // 28
    virtual void         Unk_06();         // 30
    virtual void         Unk_07();         // 38
    virtual void         Unk_08();         // 40
    virtual void         Unk_09();         // 48
    virtual void         Unk_0A();         // 50
    virtual std::int32_t GetType() const;  // 58
};

struct Entity_ba5750;

struct Constraint_ba5750
{
    std::uint64_t          unk00;      // 00
    std::uint64_t          unk08;      // 08
    std::uint64_t          unk10;      // 10
    ConstraintData_ba5750* data18;     // 18
    std::uint64_t          unk20;      // 20
    Entity_ba5750*         entityA28;  // 28
    Entity_ba5750*         entityB30;  // 30
};

struct Entity_ba5750
{
    std::int32_t       GetNumConstraints() const;
    Constraint_ba5750* GetConstraint(std::int32_t a_index) const;
};

// Returns the owning entity for a collidable when its type identifies an entity.
inline Entity_ba5750* GetEntity_ba5750(const Collidable_ba5750* a_collidable)
{
    if (a_collidable->type28 == 1) {
        return reinterpret_cast<Entity_ba5750*>(reinterpret_cast<std::uintptr_t>(a_collidable) + a_collidable->ownerDelta20);
    }
    return nullptr;
}

class RefBase_ba5750
{
public:
    virtual void Unk_00();  // 00

    std::uint64_t unk08;  // 08
};

class FilterBase_ba5750
{
public:
    virtual void        Unk_00();                                                                          // 00
    virtual Bool_ba5750 IsCollisionEnabled(const Collidable_ba5750& a_colA, const Collidable_ba5750& a_colB) const;  // 08
};

class SubFilter_ba5750 : public RefBase_ba5750, public FilterBase_ba5750
{
};

struct HkpCollidableCollidableFilter_ba5750
{
    // Checks whether collisions are allowed between two collidables considering constraints.
    Bool_ba5750 IsCollisionEnabled(const Collidable_ba5750& a_colA, const Collidable_ba5750& a_colB) const;

    std::uint64_t     unk00;        // 00
    std::uint64_t     unk08;        // 08
    std::uint64_t     unk10;        // 10
    std::uint64_t     unk18;        // 18
    std::uint64_t     unk20;        // 20
    std::uint64_t     unk28;        // 28
    std::uint64_t     unk30;        // 30
    std::uint64_t     unk38;        // 38
    SubFilter_ba5750* subFilter40;  // 40
};
