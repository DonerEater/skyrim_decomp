// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; Fallout 4 PDB names and sibling sources through the included shared headers; the pinned image listing and its RTTI).
// Code origin: adapted; WorldLock follows the merged bshavok/bhkRigidBody.h, the loop body the sister function in bshavok/bhkConstraint_1091f80.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: WorldLock::WorldLock and WorldLock::~WorldLock from the merged bshavok/bhkRigidBody.h (MIT)
// bhkConstraintChain, hkpConstraintChainInstance: STANDIN EXE_RTTI
// bhkConstraintChain::Slot37: GUESS(low); a virtual slot whose name is unknown
// hkpConstraintChainInstance::chainedEntities: OBSERVED; name and offset from the image's reflection data
// hkpConstraintChainInstance::unk10, ahkpWorld::unk000, g_sourceFile1a973c0: GUESS(low)
// ahkpWorld, ahkpWorld::userData: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// WorldLock, WorldLock::world, WorldLock::mode, WorldLockMode, kRead, kWrite, kReleased, a_mode, owner: GUESS(low) STANDIN; as in the merged bshavok/bhkRigidBody.h
// bhkConstraint, a_attach: from bshavok/bhkConstraint_1091f80.h; bhkWorld: from bshavok/bhkUnaryAction_1090df0.h; hkArray: from bshavok/hkArray.h; all labelled there
#pragma once

#include "bhkConstraint_1091f80.h"
#include "hkArray.h"

extern const char g_sourceFile1a973c0[];  // 0x1a973c0

// A partial view of ahkpWorld: only the pointer back to the game's world is named.
class ahkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld::userData offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a Havok world's lock for the length of a scope; a null world is not locked. Declared again because the class in the merged
// bhkRigidBody.h takes the Havok world, and this one looks it up from the game's world.
class WorldLock
{
public:
    // Looks up the Havok world, if there is a game world, and locks it.
    WorldLock(bhkWorld* a_world, WorldLockMode a_mode) : mode(a_mode)
    {
        world = a_world ? a_world->GetWorld2() : nullptr;
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->LockForRead();
                }
            } else {
                if (owner) {
                    owner->LockForWrite();
                }
            }
        }
    }

    // Gives the lock back.
    ~WorldLock()
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
static_assert(sizeof(WorldLock) == 0x10, "WorldLock size");

// A partial view of Havok's chain of constraints; the class hkpConstraintInstance between the two is left out.
class hkpConstraintChainInstance : public hkReferencedObject
{
public:
    std::uint8_t             unk10[0x60];      // 10
    hkArray<hkpWorldObject*> chainedEntities;  // 70, the bodies, through their base class
};
static_assert(offsetof(hkpConstraintChainInstance, chainedEntities) == 0x70, "hkpConstraintChainInstance::chainedEntities offset");

// The wrapper of a chain of constraints. Declared again because no merged class of this name has slot 0x37.
class bhkConstraintChain : public bhkConstraint
{
public:
    virtual bool Slot37(bhkWorld* a_world, bool a_attach);  // 37, compared: 0x10ed450
};
static_assert(sizeof(bhkConstraintChain) == 0x20, "bhkConstraintChain size");
