// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; layout, slots and the end of the function come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c70000_5_f4.cpp:382
// Adapted bodies: ModelReferenceEffect::AttachHitEffectArt
// ModelReferenceEffect::AttachHitEffectArt: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// ModelReferenceEffect, ModelReferenceEffect::hitEffectArtData, ModelReferenceEffect::artObject3D, ReferenceEffect, ReferenceEffect::controller, ReferenceEffect::target, ReferenceEffect::aimAtTarget, ReferenceEffect::finished, ReferenceEffect::ownController, BSTempEffect::lifetime, BSTempEffect::cell, BSTempEffect::age, BSTempEffect::initialized, BSTempEffect::effectID, SimpleAnimationGraphManagerHolder, SimpleAnimationGraphManagerHolder::animationGraphManager, SimpleAnimationGraphManagerHolder::loadingTask, ReferenceEffectController, ReferenceEffectController::GetAttachRoot, AttachTechniqueInput, AttachTechniqueInput::Clear, AttachTechniqueInput::current3DRoot, AttachTechniqueInput::attachedArt, AttachTechniqueInput::attachPoint, RefAttachTechniqueInput, RefAttachTechniqueInput::actor, RefAttachTechniqueInput::actorRace, RefAttachTechniqueInput::physicsWorld, RefAttachTechniqueInput::collisionFilter: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ReferenceEffect::GetTargetActor, RefAttachTechniqueInput::SetAttachRoot: CRASHLOGGER_PDB(59818@2026.10.24)
// RunCollisionCommandE, a_object, a_option, a_intoChildren, a_force, AttachNodes: GUESS(low); as in the merged units gamebryo/nimain/BSFadeNode_104d120.h, unmapped/support/RefAttachTechniqueInput_1f6170.h and unmapped/support/Actor690be0.h
// a_value, ReferenceEffectController::Slot01 to ReferenceEffectController::Slot0E, HolderSlot13, unk2C, unk42, unk44, unkA8: GUESS(low)
// BSTempEffect: EXE_RTTI
// BSAttachTechniques: EXE_RTTI; the namespace of AttachTechniqueInput
// TESForm, TESObjectREFR, Actor, FilterInfo690be0, IAnimationGraphManagerHolder: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject_fd90b0.h"
#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

namespace BSAttachTechniques
{
    // What is attached, and where.
    struct AttachTechniqueInput
    {
        virtual ~AttachTechniqueInput();  // 00
        virtual void Clear();             // 01

        NiPointer<NiNode> current3DRoot;  // 08
        NiPointer<NiNode> attachedArt;    // 10
        std::uint32_t     attachPoint;    // 18
    };
}

struct RefAttachTechniqueInput : public BSAttachTechniques::AttachTechniqueInput
{
    void SetAttachRoot(NiAVObject* a_value);  // callee at 0x5c3130
    bool AttachNodes();                       // callee at 0x1f6170

    TESObjectREFR* actor;            // 20
    TESRace*       actorRace;        // 28
    bhkWorld*      physicsWorld;     // 30
    std::uint32_t  collisionFilter;  // 38
};
static_assert(offsetof(RefAttachTechniqueInput, collisionFilter) == 0x38, "RefAttachTechniqueInput::collisionFilter offset");

class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual NiAVObject* GetAttachRoot();  // 0F
};

// An effect that lasts for a limited time. Partial view: its slots are left out.
class BSTempEffect : public NiObject
{
public:
    float          lifetime;     // 10
    TESObjectCELL* cell;         // 18
    float          age;          // 20
    bool           initialized;  // 24
    std::uint32_t  effectID;     // 28
    std::uint32_t  unk2C;        // 2C
};
static_assert(sizeof(BSTempEffect) == 0x30, "BSTempEffect size");

// Partial view: its slots are left out.
class ReferenceEffect : public BSTempEffect
{
public:
    Actor* GetTargetActor();  // callee at 0x5db670

    ReferenceEffectController* controller;     // 30
    ObjectRefHandle            target;         // 38
    ObjectRefHandle            aimAtTarget;    // 3C
    bool                       finished;       // 40
    bool                       ownController;  // 41
    std::uint16_t              unk42;          // 42
    std::uint32_t              unk44;          // 44
};
static_assert(sizeof(ReferenceEffect) == 0x48, "ReferenceEffect size");

// A holder that keeps its graphs itself. Partial view: the slots it overrides are left out.
class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    virtual void HolderSlot13();

    BSTSmartPointer<BSAnimationGraphManager> animationGraphManager;  // 08
    void*                                    loadingTask;            // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

// An effect that shows a model at its target. Partial view: the slots it overrides are left out.
class ModelReferenceEffect :
    public ReferenceEffect,                     // 00
    public SimpleAnimationGraphManagerHolder,   // 48
    public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    bool AttachHitEffectArt();  // compared: 0x5d78f0

    RefAttachTechniqueInput hitEffectArtData;  // 68
    std::uint64_t           unkA8[4];          // A8
    NiPointer<NiAVObject>   artObject3D;       // C8
};
static_assert(offsetof(ModelReferenceEffect, hitEffectArtData) == 0x68, "ModelReferenceEffect::hitEffectArtData offset");
static_assert(offsetof(ModelReferenceEffect, artObject3D) == 0xC8, "ModelReferenceEffect::artObject3D offset");

bool RunCollisionCommandE(NiAVObject* a_object, bool a_option, bool a_intoChildren, bool a_force);  // callee at 0x104d120
