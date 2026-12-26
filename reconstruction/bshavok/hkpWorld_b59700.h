// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorld, worldExtensions: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a view with the one member used here
// hkpWorldExtension, world, id, attachmentCount: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// The merged FreeFunction_ba4820.h (which declares Functionb59700 too) and unmapped/support/hkpWorld_b597b0.h have views of the same two classes; the first has no list and no slots, the second does not name the world
// Unk_03, Unk_04, Functionb59700, unk000, a_world, a_extension: GUESS(low)
// hkReferencedObject, RemoveReference, hkArray: from hkbNode.h and hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkbNode.h"

class hkpWorld;

// An object that is attached to a physics world.
class hkpWorldExtension : public hkReferencedObject
{
public:
    virtual void Unk_03(hkpWorld* a_world);  // 03
    virtual void Unk_04(hkpWorld* a_world);  // 04, guess: undoes what attaching it did

    hkpWorld*     world;            // 10
    std::int32_t  id;               // 18
    std::uint16_t attachmentCount;  // 1C
};
static_assert(offsetof(hkpWorldExtension, world) == 0x10, "hkpWorldExtension::world offset");

class hkpWorld
{
public:
    std::uint8_t                unk000[0x278];    // 000
    hkArray<hkpWorldExtension*> worldExtensions;  // 278
};
static_assert(offsetof(hkpWorld, worldExtensions) == 0x278, "hkpWorld::worldExtensions offset");

// Takes an extension out of the world.
void Functionb59700(hkpWorld* a_world, hkpWorldExtension* a_extension);  // compared: 0xb59700
