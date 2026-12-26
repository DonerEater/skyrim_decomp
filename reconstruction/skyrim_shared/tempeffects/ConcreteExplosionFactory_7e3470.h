// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared header; the pinned image listing).
// Code origin: written from the pinned image listing; the way the object gets its storage follows the merged unit skyrim/ai/combat/CombatMagicCasterSummon_8460f0
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included TESObjectREFR.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// ConcreteExplosionFactory, Explosion: EXE_RTTI STANDIN; only what the factory needs is declared
// explosionDBHandle, age, lifetime, hitTime, radius, imodRadius, unk0BC, unk0C0, unk0C8, unk0D0, sound01, sound02, light, actorOwner, unk0FC, unk100, actorCause, magicCaster, weaponSource, frameCount, unk124, negativeVelocity, damage, unk140, flags: CRASHLOGGER_PDB(59818@2026.10.24); the offsets agree with what the constructor at 0x7e3d50 sets; handles and counted pointers are declared as plain numbers and pointers
// ActorCause, bhkSimpleShapePhantom, NiPointLight, NonActorMagicCaster, TESObjectWEAP: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// BSSoundHandle: CRASHLOGGER_PDB(59818@2026.10.24); from its generated header
// TESObjectREFR, NiPoint3: from skyrim_shared/refs/TESObjectREFR.h, labelled there
// IExplosionFactory: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the merged IExplosionFactory_7e3590.h declares it without its virtual functions, so it is declared again here
// IExplosionFactory::Create, ConcreteExplosionFactory::Create: CRASHLOGGER_PDB(59818@2026.10.24); the second virtual function in the PDB's table, whose parameter type is not usable
// MemoryManager, Allocate, Instance: from bscore/MemoryManager.h, labelled there
// ExplosionData7e3470, a_explosionData, a_size, TYPE: GUESS(low); what the constructor at 0x7e3d50 reads describes the new explosion
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../generated/crashlogger_pdb/types/BSSoundHandle.h"
#include "../refs/TESObjectREFR.h"

// guess: where the explosion starts, its base form and what caused it. Declared only.
struct ExplosionData7e3470;

// What the explosion refers to. Declared only.
class ActorCause;
class bhkSimpleShapePhantom;
class NiPointLight;
class NonActorMagicCaster;
class TESObjectWEAP;

// An explosion in the world.
class Explosion : public TESObjectREFR
{
public:
    // Takes the storage from the game's own memory manager.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    explicit Explosion(const ExplosionData7e3470& a_explosionData);  // callee at 0x7e3d50, declared only

    void*                  explosionDBHandle;  // 0A0, a handle to the loaded model
    float                  age;                // 0A8
    float                  lifetime;           // 0AC
    float                  hitTime;            // 0B0
    float                  radius;             // 0B4
    float                  imodRadius;         // 0B8
    float                  unk0BC;             // 0BC
    bhkSimpleShapePhantom* unk0C0;             // 0C0
    std::uint64_t          unk0C8;             // 0C8
    std::uint64_t          unk0D0;             // 0D0
    BSSoundHandle          sound01;            // 0D8
    BSSoundHandle          sound02;            // 0E4
    NiPointLight*          light;              // 0F0
    std::uint32_t          actorOwner;         // 0F8, a handle
    std::uint32_t          unk0FC;             // 0FC, a handle
    std::uint32_t          unk100;             // 100
    ActorCause*            actorCause;         // 108
    NonActorMagicCaster*   magicCaster;        // 110
    TESObjectWEAP*         weaponSource;       // 118
    std::uint32_t          frameCount;         // 120
    NiPoint3               unk124;             // 124
    NiPoint3               negativeVelocity;   // 130
    float                  damage;             // 13C
    float                  unk140;             // 140
    std::uint32_t          flags;              // 144
};
static_assert(offsetof(Explosion, explosionDBHandle) == 0xA0, "the constructor clears this member first");
static_assert(offsetof(Explosion, sound01) == 0xD8, "the constructor starts the first sound handle here");
static_assert(offsetof(Explosion, flags) == 0x144, "the constructor sets a flag here");
static_assert(sizeof(Explosion) == 0x148, "the allocation size the factory requests");

// Makes explosions of one kind. The game keeps one factory for each kind in a table.
class IExplosionFactory
{
public:
    virtual ~IExplosionFactory();                                      // 00
    virtual Explosion* Create(const ExplosionData7e3470& a_explosionData) = 0;  // 01
};

// The factory for the class T, kept in the table under the number TYPE.
template <class T, int TYPE>
class ConcreteExplosionFactory : public IExplosionFactory
{
public:
    Explosion* Create(const ExplosionData7e3470& a_explosionData) override;  // 01
};
