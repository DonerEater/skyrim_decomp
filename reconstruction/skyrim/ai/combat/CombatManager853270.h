// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers, CrashLogger names and one name of the anonymous Fallout 4 sibling through the included headers; a community address name).
// Code origin: declarations adapted from the cited sibling; offsets checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141080000_5_f4.cpp:704
// CombatManager853270: GUESS(low) STANDIN; a partial view of the CombatManager of the cited sibling
// CombatManager::RemoveLocalActor, CombatManager::pLocalActorTargetingMap, CombatManager::LocalActorLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ActorHandle853270, CreateHandle, handle, a_actor, a_out: GUESS(low) STANDIN; the handle constructor follows the cited sibling
// unk00: GUESS(low)
// gNullHandle: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the 32-bit null reference handle at RVA 0x219e55c, id 400312; the name there is gNullHandle_*, as in skyrim_shared/world/BGSLocation.h
// CombatActor8195c0: declared in skyrim/ai/combat/CombatGroup8195c0.h; BSHandleRefObject: declared in skyrim_shared/refs/BSPointerHandleLookup.h
// CombatScatterTable853270: declared in skyrim/ai/combat/CombatScatterTable853270.h
// BSReadWriteLock, BSWriteLockGuard: declared in bscore/BSReadWriteLock.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../bscore/BSReadWriteLock.h"
#include "CombatGroup8195c0.h"
#include "CombatScatterTable853270.h"

extern std::uint32_t gNullHandle;  // data at 0x219e55c

// Names an actor without holding a reference.
class ActorHandle853270
{
public:
    // An actor that nothing holds any more gets the null handle.
    explicit ActorHandle853270(CombatActor8195c0* a_actor)
    {
        if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
            handle = gNullHandle;
        } else {
            std::uint32_t created;
            CreateHandle(&created, a_actor);
            handle = created;
        }
    }

    static void CreateHandle(std::uint32_t* a_out, CombatActor8195c0* a_actor);  // callee at 0x17e4b0

    std::uint32_t handle;  // 00
};

// The object that keeps track of all fights.
class CombatManager853270
{
public:
    void RemoveLocalActor(CombatActor8195c0* a_actor);

    std::uint8_t                             unk00[0x18];              // 00
    BSReadWriteLock                          LocalActorLock;           // 18
    CombatScatterTable853270<std::uint64_t>* pLocalActorTargetingMap;  // 20
};
static_assert(offsetof(CombatManager853270, pLocalActorTargetingMap) == 0x20, "pLocalActorTargetingMap offset");
