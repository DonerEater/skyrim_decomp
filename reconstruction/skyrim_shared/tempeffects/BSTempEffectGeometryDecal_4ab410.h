// Source exposure: mixed (community declarations; the executable's run-time type information; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: shared declarations of the units that include this file; names as labelled below
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/bgsdecalmanager.cpp:1425 (BGSDecalManager::UpdateDecalEmitters)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// The base class lists of this file are those of the executable's run-time type information, except where a comment says partial view.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_4_f4.cpp:730 (BGSDecalEmitter::~BGSDecalEmitter)
// Adapted bodies: BGSDecalEmitter::~BGSDecalEmitter from the cited sibling (CC0-1.0)
// BSTempEffectSimpleDecal, BSTempEffectGeometryDecal, BSTempEffectParticle: EXE_RTTI
// effect3D, permanent, unk40, unk44, unk55, attachedGeometry, attachedGeometryParent, queuedDecal, BSTempEffectSimpleDecal::Initialize, BSTempEffectGeometryDecal::Initialize: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSDecalManager, decalCountCurrentFrame, skinDecalCountCurrentFrame, decalCount, skinDecalCount, decals, decalEmitters, BGSDecalEmitter, unk04, impactData, particleEmitter, BGSImpactData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the community header has NiPointer<BSTempEffect> as the element type of decals, the class used here derives from it, and the emitters are plain pointers here because the image deletes them directly
// BSTempEffectSimpleDecal::state, QueuedTempEffect: CRASHLOGGER_PDB(59818@2026.10.24)
// DecalCleanupOwner::BGSDecalManager_UpdateDecalEmitters (BGSDecalManager::UpdateDecalEmitters here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// UpdateSimpleDecals, FinalizeGeometry: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BGSDecalEmitter::Update: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function4ab410, unk* fields not named above: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0980.h"
#include "../../bscore/BSTSmartPointer_4adbf0.h"
#include "../../gamebryo/nimain/NiPointer_3bfd30.h"
#include "BSTempEffect_4b76f0.h"

class QueuedTempEffect;
class BGSImpactData;

// Partial view: its members after unk55 are left out.
class BSTempEffectSimpleDecal : public BSTempEffect
{
public:
    ~BSTempEffectSimpleDecal() override;  // 00
    void Initialize() override;           // 25

    void FinalizeGeometry();  // callee at 0x4b1ec0

    std::uint64_t         unk30;      // 30
    std::uint64_t         unk38;      // 38
    std::uint32_t         unk40;      // 40
    std::uint32_t         unk44;      // 44
    NiPointer<BSGeometry> effect3D;   // 48
    std::uint32_t         state;      // 50
    bool                  permanent;  // 54
    bool                  unk55;      // 55
};
static_assert(offsetof(BSTempEffectSimpleDecal, state) == 0x50, "BSTempEffectSimpleDecal::state offset");
static_assert(offsetof(BSTempEffectSimpleDecal, unk55) == 0x55, "BSTempEffectSimpleDecal::unk55 offset");

class BSTempEffectGeometryDecal : public BSTempEffect
{
public:
    void Initialize() override;  // 25, 0x4acb00
    void Function4ab410();       // callee at 0x4ab410, guess: builds the decal at once

    std::uint64_t                     unk30;                   // 30
    NiPointer<BSGeometry>             attachedGeometry;        // 38
    NiPointer<NiNode>                 attachedGeometryParent;  // 40
    std::uint64_t                     unk48;                   // 48
    BSTSmartPointer<QueuedTempEffect> queuedDecal;             // 50
    std::uint8_t                      unk58[0x60];             // 58
};
static_assert(offsetof(BSTempEffectGeometryDecal, queuedDecal) == 0x50, "BSTempEffectGeometryDecal::queuedDecal offset");
static_assert(sizeof(BSTempEffectGeometryDecal) == 0xB8, "BSTempEffectGeometryDecal size");

// Partial view: its members are left out.
class BSTempEffectParticle : public BSTempEffect
{
};

class BGSDecalEmitter
{
public:
    // Lets go of the particle effect; Fallout 4 has the same destructor, with the reset written out.
    ~BGSDecalEmitter() { particleEmitter = nullptr; }

    void Update();  // callee at 0x200bb0

    std::int32_t                    unk00;            // 00
    bool                            unk04;            // 04; set once the emitter is finished
    bool                            unk05;            // 05
    std::uint16_t                   unk06;            // 06
    BGSImpactData*                  impactData;       // 08
    NiPointer<BSTempEffectParticle> particleEmitter;  // 10
};
static_assert(sizeof(BGSDecalEmitter) == 0x18, "BGSDecalEmitter size");

// Partial view: the members after the emitters are left out.
class BGSDecalManager
{
public:
    void UpdateSimpleDecals();   // 0x1ffdf0
    void UpdateDecalEmitters();  // 0x2005e0

    std::uint32_t                                unk00;                       // 00
    std::uint32_t                                decalCountCurrentFrame;      // 04
    std::uint32_t                                skinDecalCountCurrentFrame;  // 08
    std::uint32_t                                decalCount;                  // 0C
    std::uint32_t                                skinDecalCount;              // 10
    bool                                         unk14;                       // 14
    BSTArray<NiPointer<BSTempEffectSimpleDecal>> decals;                      // 18
    BSTArray<BGSDecalEmitter*>                   decalEmitters;               // 30
};
static_assert(offsetof(BGSDecalManager, decals) == 0x18, "BGSDecalManager::decals offset");
static_assert(offsetof(BGSDecalManager, decalEmitters) == 0x30, "BGSDecalManager::decalEmitters offset");
