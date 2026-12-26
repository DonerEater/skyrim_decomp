// Source exposure: mixed (community declarations; the pinned image listing and its run-time type information; through the included header, CrashLogger PDB names; sibling source f3_decomp, cited for a resemblance only).
// Code origin: the compared function is reconstructed from the pinned image listing; hkpWorldObject::GetCollidable and hkpCdBody::GetShape follow CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Obj105df90, Phantom105df90: STANDIN GUESS(low); the owner starts with a hkpAllCdPointCollector and holds a counted pointer behind it, its name is not known
// Obj105df90::Function105df90, unk000, unk220, Phantom105df90::GetCollidable, unk00, unk10, a_radius: GUESS(low)
// hkpCdBody, hkpCollidable, hkpWorldObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, only the members the function reads
// hkpCdBody::GetShape, hkpCdBody::shape, hkpWorldObject::GetCollidable, hkpWorldObject::collidable: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShape, hkpConvexShape, radius: from bshavok/hkpSphereShape.h, labelled there
// Adapted bodies: CharmedBaryon/CommonLibSSE-NG@b93280e: hkpWorldObject::GetCollidable (src/RE/H/hkpWorldObject.cpp:8, MIT), hkpCdBody::GetShape (src/RE/H/hkpCdBody.cpp:6, MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:1482 (similar body: hkpWorldObject::GetCollidable; this body follows CommonLibSSE-NG)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpSphereShape.h"

class hkpCdBody
{
public:
    // The shape of the body. CommonLibSSE-NG has it const, but the function writes to it.
    hkpShape* GetShape() const { return shape; }

    hkpShape* shape;  // 00
};

class hkpCollidable : public hkpCdBody
{
};

// Declared again: the merged hkpWorldObject_b5dc00.h has no accessor for the collidable and keeps its shape as a plain address.
class hkpWorldObject
{
public:
    // The collidable inside the object.
    const hkpCollidable* GetCollidable() const { return &collidable; }

    std::uint8_t  unk00[0x20];  // 00
    hkpCollidable collidable;   // 20
};
static_assert(offsetof(hkpWorldObject, collidable) == 0x20, "hkpWorldObject::collidable offset");

// The engine's wrapper around a Havok phantom. 0x105dd10 passes the same pointer to 0x1087480, a function of bhkSimpleShapePhantom,
// but the merged declarations of that class do not say what the wrapped object is.
class Phantom105df90
{
public:
    // The collidable of the wrapped object, or null without an object.
    const hkpCollidable* GetCollidable() const { return unk10 ? unk10->GetCollidable() : nullptr; }

    std::uint8_t    unk00[0x10];  // 00
    hkpWorldObject* unk10;        // 10
};
static_assert(offsetof(Phantom105df90, unk10) == 0x10, "Phantom105df90::unk10 offset");

// A partial view of the class that owns the function.
class Obj105df90
{
public:
    void Function105df90(float a_radius);  // compared: 0x105df90

    std::uint8_t    unk000[0x220];  // 000, a hkpAllCdPointCollector: the constructor at 0x105dbf0 stores its virtual table here
    Phantom105df90* unk220;         // 220, counted: the destructor at 0x105dc50 gives a reference back
};
static_assert(offsetof(Obj105df90, unk220) == 0x220, "Obj105df90::unk220 offset");
