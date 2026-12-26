// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// Projectile: EXE_RTTI
// Projectile::ProcessImpacts: CRASHLOGGER_PDB(59818@2026.10.24)
// IsMissileProjectile, IsGrenadeProjectile, IsFlameProjectile, IsBeamProjectile, Unk_A6, IsBarrierProjectile, OnKill, Process3D, PostLoad3D, UpdateImpl, a_root, a_delta: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::impacts, Projectile::scale, Projectile::flags, Projectile::Flags, kProcessedImpacts: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the members sit 8 bytes later than in the community base layout
// ImpactData, desiredTargetLoc, negativeVelocity, collidee, colObj, material, damageRootNodeType, collidedLayer, damageRootNode, impactResult, unk44, unk46, unk48, unk49, bhkCollisionObject, BGSMaterialType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Projectile::Init3D: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Projectile_SpawnMuzzleFlash (Projectile::SpawnMuzzleFlash here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the function the New Vegas body of ResetExpirationTimer calls in the same place, unverified for this address
// ImpactData::~ImpactData, unk0B0, unk1D8: GUESS(low); the merged unit of 0x7f6c40 names it Function_7f6c40
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSSimpleList_7f6c40.h"
#include "HandleManager18ff80_18ff80.h"

class BGSMaterialType;
class bhkCollisionObject;

// One recorded hit of a projectile.
struct ImpactData
{
    ~ImpactData();  // callee at 0x7f6c40

    NiPoint3            desiredTargetLoc;    // 00
    NiPoint3            negativeVelocity;    // 0C
    std::uint32_t       collidee;            // 18
    bhkCollisionObject* colObj;              // 20
    BGSMaterialType*    material;            // 28
    std::int32_t        damageRootNodeType;  // 30
    std::int32_t        collidedLayer;       // 34
    NiNode*             damageRootNode;      // 38
    std::int32_t        impactResult;        // 40
    std::uint16_t       unk44;               // 44
    std::uint16_t       unk46;               // 46
    std::uint8_t        unk48;               // 48
    std::uint8_t        unk49;               // 49
};
static_assert(sizeof(ImpactData) == 0x50, "the image frees 0x50 bytes for one impact");

// Partial view: the slots after AC are left out.
class Projectile : public TESObjectREFR
{
public:
    enum Flags : std::uint32_t
    {
        kProcessedImpacts = 1u << 22
    };

    virtual bool IsMissileProjectile();           // A2
    virtual bool IsGrenadeProjectile();           // A3
    virtual bool IsFlameProjectile();             // A4
    virtual bool IsBeamProjectile();              // A5
    virtual void Unk_A6();                        // A6
    virtual bool IsBarrierProjectile();           // A7
    virtual void OnKill();                        // A8
    virtual void Process3D();                     // A9
    virtual void PostLoad3D(NiAVObject* a_root);  // AA
    virtual void UpdateImpl(float a_delta) = 0;   // AB
    virtual bool ProcessImpacts();                // AC, callee at 0x7fa910

    void Init3D();            // 0x7f9e80
    void SpawnMuzzleFlash();  // callee at 0x802230

    BSSimpleList<ImpactData*> impacts;        // 0A0
    std::uint8_t              unk0B0[0x120];  // 0B0
    float                     scale;          // 1D0
    std::uint32_t             flags;          // 1D4
    std::uint64_t             unk1D8;         // 1D8
};
static_assert(offsetof(Projectile, impacts) == 0xA0, "Projectile::impacts offset");
static_assert(offsetof(Projectile, scale) == 0x1D0, "Projectile::scale offset");
static_assert(offsetof(Projectile, flags) == 0x1D4, "Projectile::flags offset");
static_assert(sizeof(Projectile) == 0x1E0, "Projectile size");
