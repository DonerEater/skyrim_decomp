// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the .cpp names those it holds.
// ImpactData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// desiredTargetLoc, negativeVelocity, collidee, colObj, material, damageRootNodeType, collidedLayer, damageRootNode, impactResult, unk48, unk49: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members of a projectile are 8 bytes further on in this build
// LogLoadGameError: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the classes between it and the counted base are left out. gamebryo/nimain/NiAVObject_150ed00.h says why GetRigidBodyAtIndex gives one
// ImpactData::FinishLoadGame, sTargetWorldObjectCount, sTargetWorldObjectIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); two members the community header leaves unnamed
// g_projectileManager21a36d0, g_worldObjectCountChanged1943120, a_format, unk*: GUESS(low)
// hkReferencedObject, Manager, NiPoint3, ObjectRefHandle, Projectile: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bshavok/hkReferencedObject_aa26b0.h"
#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "Projectile_7e1e60.h"
#include "TESObjectREFR_194880.h"

// A rigid body of the Havok world. Partial view: only its counted base.
class hkpRigidBody : public hkReferencedObject
{
};

// Writes a message about a problem in a saved game.
void LogLoadGameError(const char* a_format, ...);  // callee at 0x614100

extern const char g_worldObjectCountChanged1943120[];  // rva: 0x1943120

// What a projectile hit, and where.
struct ImpactData
{
    // Finds the body that was hit again, if the object that was hit still has as many bodies as before.
    void FinishLoadGame();

    NiPoint3        desiredTargetLoc;     // 00
    NiPoint3        negativeVelocity;     // 0C
    ObjectRefHandle collidee;             // 18
    hkpRigidBody*   colObj;               // 20
    void*           material;             // 28
    std::int32_t    damageRootNodeType;   // 30
    std::int32_t    collidedLayer;        // 34
    void*           damageRootNode;       // 38
    std::int32_t    impactResult;         // 40
    std::int16_t    sTargetWorldObjectCount;  // 44
    std::int16_t    sTargetWorldObjectIndex;  // 46
    std::uint8_t    unk48;                // 48
    std::uint8_t    unk49;                // 49
};
static_assert(sizeof(ImpactData) == 0x50, "ImpactData size");

extern Projectile::Manager* g_projectileManager21a36d0;  // data at 0x21a36d0
