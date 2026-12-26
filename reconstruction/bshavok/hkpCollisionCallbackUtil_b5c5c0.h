// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCollisionCallbackUtil: EXE_RTTI
// hkpWorldExtension, hkpConstraintListener, hkpPhysicsSystem, hkpWorldCinfo, hkpEndOfStepCallbackUtil: EXE_RTTI
// hkpWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Element18_b5c710, Element20_b5c710: STANDIN GUESS(low); the sizes are those that the destructor of the arrays frees
// unk00, unk20, unk30, unk40, getCinfo, getPhysicsSystems, a_cinfo, a_systems, requireCollisionCallbackUtil, findWorldExtension, addWorldExtension, kCollisionCallback, a_world, a_id, a_extension, extension, unk10, unk18, unk1C, unk28: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Something that is attached to a world and counts who needs it.
class hkpWorldExtension : public hkReferencedObject
{
public:
    enum
    {
        kCollisionCallback = 1001
    };

    hkpWorldExtension(std::int32_t a_id);  // callee at 0xb80ed0

    std::uint64_t unk10;  // 10
    std::int32_t  unk18;  // 18
    std::int16_t  unk1C;  // 1C, how often it was asked for
};
static_assert(sizeof(hkpWorldExtension) == 0x20, "hkpWorldExtension size");

class hkpConstraintListener
{
public:
    virtual ~hkpConstraintListener() {}
};

class hkpPhysicsSystem;
class hkpWorldCinfo;

// Only the functions that these units call.
class hkpWorld
{
public:
    void               getCinfo(hkpWorldCinfo* a_cinfo) const;                          // callee at 0xb547d0
    void               getPhysicsSystems(hkArray<hkpPhysicsSystem*>& a_systems) const;  // callee at 0xb5b4a0
    hkpWorldExtension* findWorldExtension(std::int32_t a_id);                           // callee at 0xb597b0
    void               addWorldExtension(hkpWorldExtension* a_extension);               // callee at 0xb59680
};

// Array elements of which only the size is known.
struct Element18_b5c710
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Element18_b5c710) == 0x18, "Element18_b5c710 size");

struct Element20_b5c710
{
    std::uint64_t unk00[4];  // 00
};
static_assert(sizeof(Element20_b5c710) == 0x20, "Element20_b5c710 size");

// Collects the contacts whose callbacks wait for the end of a step. Compared: 0xb5c710, the destructor that the compiler writes for it.
class hkpEndOfStepCallbackUtil : public hkReferencedObject, public hkpWorldPostSimulationListener
{
public:
    hkpEndOfStepCallbackUtil();  // callee at 0xb810b0

    std::int32_t              unk18;  // 18
    hkBool                    unk1C;  // 1C
    hkArray<Element18_b5c710> unk20;  // 20
    hkArray<Element20_b5c710> unk30;  // 30
    hkArray<Element18_b5c710> unk40;  // 40
};
static_assert(sizeof(hkpEndOfStepCallbackUtil) == 0x50, "hkpEndOfStepCallbackUtil size");

// Sends the contact callbacks at the end of a step.
class hkpCollisionCallbackUtil : public hkpWorldExtension, public hkpConstraintListener
{
public:
    hkpCollisionCallbackUtil() : hkpWorldExtension(kCollisionCallback) {}

    static void requireCollisionCallbackUtil(hkpWorld* a_world);

    hkpEndOfStepCallbackUtil unk28;  // 28
};
static_assert(sizeof(hkpCollisionCallbackUtil) == 0x78, "hkpCollisionCallbackUtil size");
