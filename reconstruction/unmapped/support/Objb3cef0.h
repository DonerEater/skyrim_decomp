// Source exposure: mixed (the image's run-time type information; member names from the CrashLogger PDB table; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpCollidableCollidableFilter, hkpShapeCollectionFilter, hkpRayShapeCollectionFilter, hkpRayCollidableFilter, hkpCollisionFilter, hkpNullCollisionFilter: EXE_RTTI
// type: CRASHLOGGER_PDB(59818@2026.10.24)
// unk30, unk3C: GUESS(low); not touched here
// Slot00, Slot01, Slot02: GUESS(low); pure in the image's tables of the two shape filters, before the destructor
// The other virtual functions are left out where they follow the destructor, and in the classes derived from these.
// hkReferencedObjectInlineView: from bshavok/hkReferencedObjectInlineView.h, labelled there; stands for hkReferencedObject
// Objb3cef0: GUESS(low); the unit's name
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObjectInlineView.h"

class hkpCollidableCollidableFilter
{
public:
    virtual ~hkpCollidableCollidableFilter() {}
};

class hkpShapeCollectionFilter
{
public:
    virtual void Slot00() = 0;               // 00
    virtual void Slot01() = 0;               // 01
    virtual void Slot02() = 0;               // 02
    virtual ~hkpShapeCollectionFilter() {}  // 03
};

class hkpRayShapeCollectionFilter
{
public:
    virtual void Slot00() = 0;                  // 00
    virtual ~hkpRayShapeCollectionFilter() {}  // 01
};

class hkpRayCollidableFilter
{
public:
    virtual ~hkpRayCollidableFilter() {}
};

// Answers which pairs of objects may collide, for each kind of query.
class hkpCollisionFilter :
    public hkReferencedObjectInlineView,   // 00
    public hkpCollidableCollidableFilter,  // 10
    public hkpShapeCollectionFilter,       // 18
    public hkpRayShapeCollectionFilter,    // 20
    public hkpRayCollidableFilter          // 28
{
public:
    ~hkpCollisionFilter() override {}

    std::uint32_t unk30[2];  // 30
    std::uint32_t type;      // 38
    std::uint32_t unk3C[2];  // 3C
};

class hkpNullCollisionFilter : public hkpCollisionFilter
{
public:
    ~hkpNullCollisionFilter() override;  // compared: 0xb3cef0
};
static_assert(sizeof(hkpNullCollisionFilter) == 0x48, "the size its deleting destructor frees");

// Names the unit; the function is a member of hkpNullCollisionFilter above.
struct Objb3cef0
{
};
