// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the names of one class and its getter from CharmedBaryon/CommonLibSSE-NG@b93280e; the pinned image listing; skyrim/magic/ActiveEffect_5bb090.h and bscore/BSPointerHandleManagerInterface.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d50000_7_o2.cpp:704
// Adapted bodies: SpawnHazard, from src/f4staging/f4blk_140d50000_7_o2.cpp (0x140d57c80) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// MagicTarget: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view of MagicTarget (skyrim_shared/magic/MagicTarget.h), whose getter returns a reference without the parent cell
// MagicTarget::GetTargetStatsObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MagicTarget::FunctionSlot01: GUESS(low)
// SpawnHazardEffect_666ed0: GUESS(low) STANDIN; partial view of SpawnHazardEffect (skyrim/magic/SpawnHazardEffect.h), which lacks the members used here; only what the code uses is declared
// ActiveEffect, GetBaseObject, EffectSetting, MagicItem, flags, spell, target: from skyrim/magic/ActiveEffect_5bb090.h, labelled there
// TESObjectREFR, TESObjectREFR::data, OBJ_REFR::location, NiPoint3, x, y, z, BSHandleRefObject::GetRefCount, BSPointerHandle, BSPointerHandle::native_handle, BSPointerHandleManagerInterface, BSPointerHandleManagerInterface::GetHandle, kNullHandle: from bscore/BSPointerHandleManagerInterface.h, labelled there
// SpawnData666ed0, Hazard666ed0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, with an address added here
// TESObjectREFR_666ed0: GUESS(low) STANDIN; partial view of TESObjectREFR (bscore/BSPointerHandleManagerInterface.h), which lacks the parent cell at 60
// EffectSetting_666ed0: GUESS(low) STANDIN; partial view of EffectSetting (skyrim/magic/ActiveEffect_5bb090.h), which lacks the hazard at 70 and its scale at 110
// SpawnHazard, InheritAndScale, Spawn, spActorCause, hHazard, GetMagnitude: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file named in the .cpp, in a class named here
// parentCell, hazard, hazardScale, cell, impactNormal, forwardVector, actorCause, duration, radius, magnitude, mustSpawn, persistent, ignoreRadiusCheck: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// MakeHandle, g_pointOrigin331c458, HandleManager666ed0, kDualCastFlag, kRefCountMask, unk78, unk80, location, a_item, a_setting, a_dualCast, a_scale, a_data, a_ref, pRef, scale, dualCast, item, none: GUESS(low)
// BGSHazard, TESObjectCELL, ActorCause, pHazard, data: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSPointerHandleManagerInterface.h"
#include "../../skyrim/magic/ActiveEffect_5bb090.h"

class BGSHazard;
class TESObjectCELL;
class ActorCause;
struct HandleManager666ed0;

extern const NiPoint3 g_pointOrigin331c458;  // not yet defined in this repository


class TESObjectREFR_666ed0 : public TESObjectREFR
{
public:
    TESObjectCELL* parentCell;  // 60
};
static_assert(offsetof(TESObjectREFR_666ed0, parentCell) == 0x60, "parentCell offset");

// What an effect works on. Only the first three slots of the table are declared.
class MagicTarget
{
public:
    virtual ~MagicTarget();                                 // 00
    virtual void FunctionSlot01();                          // 01
    virtual TESObjectREFR_666ed0* GetTargetStatsObject();  // 02, declared only; matched at 0x17ee10 in skyrim_shared/magic/MagicTarget.cpp
};

struct EffectSetting_666ed0 : EffectSetting
{
    BGSHazard*    hazard;       // 70
    std::uint64_t unk78[0x13];  // 78
    float         hazardScale;  // 110
};
static_assert(offsetof(EffectSetting_666ed0, hazard) == 0x70, "hazard offset");
static_assert(offsetof(EffectSetting_666ed0, hazardScale) == 0x110, "hazardScale offset");

struct SpawnData666ed0
{
    // Duration, radius and magnitude start at zero and both directions at the origin point; the hazard must be spawned and does not persist.
    SpawnData666ed0() :
        duration(0.0f),
        radius(0.0f),
        magnitude(0.0f),
        mustSpawn(true),
        persistent(false)
    {
        impactNormal.x = g_pointOrigin331c458.x;
        impactNormal.y = g_pointOrigin331c458.y;
        impactNormal.z = g_pointOrigin331c458.z;
        forwardVector.x = g_pointOrigin331c458.x;
        forwardVector.y = g_pointOrigin331c458.y;
        forwardVector.z = g_pointOrigin331c458.z;
    }

    // callee at 0x7ecf20, declared only; matched as HazardStrength::SetFromSpell7ecf20 in skyrim/magic/HazardStrength_7ecf20.cpp
    void InheritAndScale(MagicItem* a_item, const EffectSetting* a_setting, bool a_dualCast, float a_scale);

    BGSHazard*     hazard;             // 00
    TESObjectCELL* cell;               // 08
    NiPoint3       location;           // 10
    NiPoint3       impactNormal;       // 1C
    NiPoint3       forwardVector;      // 28
    ActorCause*    actorCause;         // 38
    float          duration;           // 40
    float          radius;             // 44
    float          magnitude;          // 48
    bool           mustSpawn;          // 4C
    bool           persistent;         // 4D
    bool           ignoreRadiusCheck;  // 4E
};
static_assert(offsetof(SpawnData666ed0, actorCause) == 0x38, "actorCause offset");
static_assert(offsetof(SpawnData666ed0, ignoreRadiusCheck) == 0x4E, "ignoreRadiusCheck offset");

class Hazard666ed0 : public TESObjectREFR
{
public:
    // callee at 0x7edab0, declared only; guess: creates a hazard from the spawn data.
    static Hazard666ed0* Spawn(const SpawnData666ed0& a_data);
};

class SpawnHazardEffect_666ed0 : public ActiveEffect
{
public:
    static constexpr std::uint32_t kDualCastFlag = 0x1000;
    static constexpr std::uint32_t kRefCountMask = 0x3FF;

    // When the effect setting has a hazard and the target object exists and has a parent cell, spawns the hazard at the object's
    // location with this effect's magnitude and keeps its handle; else does nothing.
    void SpawnHazard();  // compared: 0x666ed0
    float GetMagnitude() const;  // callee at 0x5bb0a0, declared only; matched in skyrim_shared/magic/ActiveEffect_5bb0a0.cpp
    const EffectSetting_666ed0* GetBaseObject() const;  // callee at 0x5bb090, declared only; matched as ActiveEffect::GetBaseObject in skyrim/magic/ActiveEffect_5bb090.cpp

    // Returns the null handle for a hazard whose masked reference count is zero, and the manager's handle otherwise,
    // also when there is no hazard.
    static BSPointerHandle<Hazard666ed0> MakeHandle(Hazard666ed0* a_ref)
    {
        if (a_ref && !(a_ref->GetRefCount() & kRefCountMask)) {
            BSPointerHandle<Hazard666ed0> none;
            none.native_handle = kNullHandle;
            return none;
        }
        // callee at 0x5c8a80, declared only; matched as RefHandleCreator<Hazard>::Create in skyrim_shared/refs/RefHandleCreator_17e640.cpp
        return BSPointerHandleManagerInterface<Hazard666ed0, HandleManager666ed0>::GetHandle(a_ref);
    }

    std::uint8_t          unk80[0x10];  // 80
    ActorCause*           spActorCause; // 90
    BSPointerHandle<Hazard666ed0> hHazard;  // 98
};
static_assert(offsetof(SpawnHazardEffect_666ed0, spActorCause) == 0x90, "spActorCause offset");
static_assert(offsetof(SpawnHazardEffect_666ed0, hHazard) == 0x98, "hHazard offset");
