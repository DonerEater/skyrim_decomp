// Source exposure: mixed (the public Fallout 4 sibling decompilation; community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; the header names the file and lines
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x5d8e80 NonActorMagicCaster::CastSpellImmediate
// CI hash: 0x5d8e80 ?CastSpellImmediate@NonActorMagicCaster@@UEAAXPEAVMagicItem@@_NPEAVTESObjectREFR@@M1MPEAVActor@@@Z
#include "NonActorMagicCaster_5d8e80.h"

// The handle of an actor; the null handle when the actor is no longer held by anyone.
inline ActorHandle GetActorHandle(Actor* a_actor)
{
    ActorHandle result;
    if (a_actor && (a_actor->refCount & BSHandleRefObject::kRefCountMask) == 0) {
        result.handle = gNullHandle_219e55c;
    } else {
        CreateRefHandleId(result, a_actor);
    }
    return result;
}

// Remembers whom to blame, casts the spell and plays its sounds; an aimed concentration spell goes on afterwards.
void NonActorMagicCaster::CastSpellImmediate(MagicItem* a_spell, bool a_noHitEffectArt, TESObjectREFR* a_target, float a_effectiveness, bool a_hostileEffectivenessOnly, float a_magnitudeOverride, Actor* a_blameActor)
{
    blameActor = GetActorHandle(a_blameActor);
    MagicCaster::CastSpellImmediate(a_spell, a_noHitEffectArt, a_target, a_effectiveness, a_hostileEffectivenessOnly, a_magnitudeOverride, a_blameActor);

    if (GetCasterStatsObject()) {
        PrepareCastingSounds(a_spell);
        Function5ceea0(a_spell);
        if (a_spell->GetDelivery() == MagicSystem::Delivery::kAimed && a_spell->GetCastingType() == MagicSystem::CastingType::kConcentration) {
            Manager* const manager = g_nonActorMagicCasterManager_3211910;
            manager->Add(GetCasterStatsObject());
        }
    }
}
