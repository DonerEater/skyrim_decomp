// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing; the lock guard follows the merged unit skyrim_shared/actors/PlayerCharacter_75b510, and the globals are named as in skyrim_shared/actors/ActorCause_441af0 of open pull request 4546 (commit ec0ebcb349, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorCause, ActorCause::actor, ActorCause::origin, ActorCause::actorCauseID, ActorCause::refCount, NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLockGuard, _lock: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FreeFunction_442410, SaveActor, a_buffer, a_handle, lock, saved, position, node, cause, pointer, g_nextCauseID31e7738, g_lock31e7750, g_list31e7740: GUESS(low); that the items are actor causes and that the first global is the next free id are guesses from the members written here
// BeginBlock639c70, PatchVariable639de0, a_value, a_position: GUESS(low); BGSSaveGameBuffer::BeginBlock and BGSSaveGameBuffer::PatchVariable in the merged header BGSSaveGameBuffer.h
// BSSpinLock, BGSSaveGameBuffer, ActorHandle, ActorPointer18ff80, BSSimpleList, m_item, m_pkNext: from bscore/ZeroOverheadHeap.h, skyrim_shared/saveload/HandleManager18ff80_442be0.h and bscore/BSSimpleList_442c60.h, labelled there
// Adapted bodies: BSSpinLockGuard::BSSpinLockGuard and BSSpinLockGuard::~BSSpinLockGuard follow the merged header skyrim_shared/actors/PlayerCharacter_75b510.h, which has the shape of CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:105 and :110, MIT.
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_442c60.h"
#include "../../bscore/ZeroOverheadHeap.h"
#include "../saveload/HandleManager18ff80_442be0.h"

// A point. Declared again: the merged headers with this class also bring the classes of their own units.
class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// Who caused something, with the place it came from. Shared by count. Declared again: the merged Explosion.h and Projectile.h
// leave the first three members out, and ExtraActorCause_17c180.h has no members at all.
class ActorCause
{
public:
    ActorHandle   actor;         // 00
    NiPoint3      origin;        // 04
    std::uint32_t actorCauseID;  // 10
    std::int32_t  refCount;      // 14
};
static_assert(offsetof(ActorCause, origin) == 0x04, "ActorCause::origin offset");
static_assert(offsetof(ActorCause, actorCauseID) == 0x10, "ActorCause::actorCauseID offset");
static_assert(sizeof(ActorCause) == 0x18, "ActorCause size");

// Holds a spin lock for the length of a scope. Declared again: PlayerCharacter_75b510.h, which has the same class, also brings in
// its own form and player classes, and the class in bscore/BSSpinLockGuard_199fa0.h takes the lock out of line.
class BSSpinLockGuard
{
public:
    // Takes the lock on entry to the scope.
    explicit BSSpinLockGuard(BSSpinLock& lock) : _lock(lock)
    {
        _lock.Lock(0);
    }

    // Gives the lock back when the scope ends.
    ~BSSpinLockGuard()
    {
        _lock.Unlock();
    }

private:
    BSSpinLock& _lock;
};

// The next two are free functions, because the included buffer header does not declare them.
// guess: reserves room for a number and returns its position
std::uint32_t BeginBlock639c70(BGSSaveGameBuffer* a_buffer);  // compared callee: 0x639c70
// guess: writes a number at a position that was reserved for it
void PatchVariable639de0(BGSSaveGameBuffer* a_buffer, std::uint32_t a_value, std::uint32_t a_position);  // compared callee: 0x639de0

// The id for the next cause, the list of all causes and the lock it is changed under. bscore/BSSimpleList_81840.h declares the
// same list with an unknown item type.
extern std::uint32_t             g_nextCauseID31e7738;
extern BSSpinLock                g_lock31e7750;
extern BSSimpleList<ActorCause*> g_list31e7740;

// Saves the listed causes.
void FreeFunction_442410(BGSSaveGameBuffer* a_buffer);  // compared: 0x442410
