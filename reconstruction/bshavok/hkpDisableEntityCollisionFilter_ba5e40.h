// Source exposure: mixed (the executable's run-time type information; community declarations; the 2013 symbol map; FNV and Fallout 3 siblings, for a resemblance and through hkBool.h; CrashLogger PDB layouts through hkBool.h; the pinned image listing).
// Code origin: written from the pinned image listing; the removal follows RemoveAt in bshavok/hkpPhysicsSystem_b7afa0.h of open pull request 4148 (commit 45c50e6b17, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpDisableEntityCollisionFilter: EXE_RTTI STANDIN; the class whose entity listener table, at 0x48, holds the only caller of the compared function; its bases are not modelled
// hkpEntity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward declaration only
// Functionba5e40, disabledEntities, unk00, a_entity, index: GUESS(low)
// RemoveAt: SYMBOLS(tesv-2013-map); hkArrayBase::removeAt there, a free function here because the merged hkArray.h has no such member
// CopyElements, a_array, a_index, a_to, a_from, a_count, i: GUESS(low)
// hkArray, hkBool: from bshavok/hkArray.h and bshavok/hkBool.h, labelled there
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:682 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/physics/collide/shape/deprecated/storagemesh/hkpstoragemeshshape.cpp:1129 resembles CopyElements (found by a similarity scan after drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkBool.h"

class hkpEntity;

class hkpDisableEntityCollisionFilter
{
public:
    // Takes an entity out of the array; false when it is null or not there.
    hkBool Functionba5e40(hkpEntity* a_entity);  // compared: 0xba5e40

    std::uint64_t       unk00[10];         // 00; the collision filter and the entity listener
    hkArray<hkpEntity*> disabledEntities;  // 50; guess: the entities that collide with nothing
};
static_assert(offsetof(hkpDisableEntityCollisionFilter, disabledEntities) == 0x50, "disabledEntities offset");
static_assert(sizeof(hkpDisableEntityCollisionFilter) == 0x60, "the size its deleting destructor passes to the delete");
