// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling sources through the included leaves/BSTEventSource.h and gamebryo/nimain/NiPoint3_f23b90.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BSTEventSource, SendEvent: declared and labelled in the included leaves/BSTEventSource.h
// NiPoint3: declared and labelled in the included gamebryo/nimain/NiPoint3_f23b90.h
// AddImpact, TESObjectREFR, TESBoundObject, hkpCollidable, objectReference, angle, location, impacts, item, range, eventSource: CRASHLOGGER_PDB(59818@2026.10.24)
// BSTEventSink: declared and labelled in declarations/BSTEventSink.h, included through leaves/BSTEventSource.h
// BSProceduralGeomEvent_7e0460: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class names of the records, the suffix is the unit
// BeamProjectile_7e0460, Projectile_7e0460, ImpactData_7e0460, ImpactListNode_7e0460, BeamProjectileImpactEvent_7e0460, projectile, next, IsEmpty, CheckImpactTarget_8002d0, UpdateAfterImpact_802580: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "leaves/BSTEventSource.h"

class TESObjectREFR;
class TESBoundObject;
class hkpCollidable;
struct ImpactData_7e0460;
struct BSProceduralGeomEvent_7e0460;
class BeamProjectile_7e0460;

// One link of the projectile's impact list; the head is embedded in the projectile.
struct ImpactListNode_7e0460
{
    ImpactData_7e0460*     item;  // 00
    ImpactListNode_7e0460* next;  // 08
};

// What a beam tells its listeners when it hits something: the beam and the hit point.
struct BeamProjectileImpactEvent_7e0460
{
    BeamProjectile_7e0460* projectile;  // 00
    NiPoint3               location;    // 08
};

// Partial view of a projectile: only the members the compared code reads or writes.
class Projectile_7e0460
{
public:
    virtual ~Projectile_7e0460();  // 00

    // guess: decides whether the reference and collidable may receive an impact from this projectile.
    static bool CheckImpactTarget_8002d0(TESObjectREFR* a_ref, hkpCollidable* a_collidable, Projectile_7e0460* a_projectile, TESBoundObject* a_base);

    // The base class step that records one impact; returns the new impact or null. The beam calls it
    // directly, not through the virtual table, so it is declared without its slot here.
    ImpactData_7e0460* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, bool a_arg7);  // callee at 0x800410

    void UpdateAfterImpact_802580(float a_arg);  // callee at 0x802580

    bool IsEmpty() const { return !impacts.next && !impacts.item; }

    std::uint8_t          unk08[0x38];      // 08
    TESBoundObject*       objectReference;  // 40
    NiPoint3              angle;            // 48
    NiPoint3              location;         // 54
    std::uint8_t          unk60[0x40];      // 60
    ImpactListNode_7e0460 impacts;          // A0
    std::uint8_t          unkB0[0xE8];      // B0
    float                 range;            // 198
    std::uint8_t          unk19C[0x44];     // 19C
};
static_assert(offsetof(Projectile_7e0460, impacts) == 0xA0, "Projectile_7e0460::impacts offset");
static_assert(offsetof(Projectile_7e0460, range) == 0x198, "Projectile_7e0460::range offset");
static_assert(sizeof(Projectile_7e0460) == 0x1E0, "Projectile_7e0460 size");

// Partial view of a beam projectile.
class BeamProjectile_7e0460 :
    public Projectile_7e0460,                              // 000
    public BSTEventSink<BSProceduralGeomEvent_7e0460>      // 1E0
{
public:
    ImpactData_7e0460* AddImpact(TESObjectREFR* a_ref, const NiPoint3& a_targetLoc, const NiPoint3& a_velocity, hkpCollidable* a_collidable, std::int32_t a_arg6, bool a_arg7);  // compared: 0x7e0460

    BSTEventSource<BeamProjectileImpactEvent_7e0460> eventSource;  // 1E8
};
static_assert(offsetof(BeamProjectile_7e0460, eventSource) == 0x1E8, "BeamProjectile_7e0460::eventSource offset");
