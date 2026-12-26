// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through BSReadWriteLock.h, community declarations; through TESObjectREFR_36a570.h, community declarations, CrashLogger PDB names and a sibling body)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Projectile: EXE_RTTI
// Projectile::CleanUpPointersOnDisable, ::actorCause: CRASHLOGGER_PDB(59818@2026.10.24); the layout there makes it a counted pointer
// ActorCause: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReleaseActorCause, a_cause, Projectile::unkA0, ::unk128, ::value148, kProjectileContext, context, previous: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include "TESObjectREFR_36a570.h"

#include <cstddef>
#include <cstdint>

class ActorCause;
void ReleaseActorCause(ActorCause* a_cause);

// The compared function is virtual (slot 0xB6); the virtual functions are not declared here.
class Projectile : public TESObjectREFR
{
public:
    void CleanUpPointersOnDisable();

    std::uint8_t   unkA0[0x80];   // 0A0
    ActorCause*    actorCause;    // 120
    std::uint8_t   unk128[0x20];  // 128
    std::uint32_t* value148;      // 148
};
static_assert(offsetof(Projectile, actorCause) == 0x120, "Projectile::actorCause offset");
static_assert(offsetof(Projectile, value148) == 0x148, "Projectile::value148 offset");
