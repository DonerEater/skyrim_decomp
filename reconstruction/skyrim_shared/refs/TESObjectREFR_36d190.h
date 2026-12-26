// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; sibling sources; community headers; the executable's RTTI; CrashLogger PDB names; the sources of the included headers).
// Code origin: adapted from the cited sibling body; class layouts follow the community headers and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140422180.cpp:150
// TESObjectREFR::ApplyArtObject, a_duration, a_facingRef, a_attachToCamera, a_attachNode, a_interfaceEffect, a_out: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESEffectShader: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// ReferenceEffectController, ReferenceEffectController::HandleEvent, ReferenceEffectController::GetElapsedTime, ReferenceEffectController::GetScale, ReferenceEffectController::SwitchAttachedRoot, ReferenceEffectController::GetSourcePosition, ReferenceEffectController::GetUseSourcePosition, ReferenceEffectController::GetNoInitialFlare, ReferenceEffectController::GetEffectPersists, ReferenceEffectController::GetGoryVisuals, ReferenceEffectController::RemoveHitEffect, ReferenceEffectController::GetTargetReference, ReferenceEffectController::GetHitEffectArt, ReferenceEffectController::GetHitEffectShader, ReferenceEffectController::GetManagerHandlesSaveLoad, ReferenceEffectController::GetAttachRoot, ReferenceEffectController::GetParticleAttachExtent, ReferenceEffectController::GetUseParticleAttachExtent, ReferenceEffectController::GetDoParticles, ReferenceEffectController::GetParticlesUseLocalSpace, ReferenceEffectController::GetUseRootWorldRotate, ReferenceEffectController::GetIsRootActor, ReferenceEffectController::GetClearWhenCellIsUnloaded, ReferenceEffectController::EffectShouldFaceTarget, ReferenceEffectController::GetFacingTarget, ReferenceEffectController::GetShaderUseParentCell, ReferenceEffectController::EffectAttachesToCamera, ReferenceEffectController::EffectRotatesWithCamera, ReferenceEffectController::GetAllowTargetRoot, ReferenceEffectController::IsReadyForAttach, ReferenceEffectController::SetWindPoint, ReferenceEffectController::GetWindPoint, ReferenceEffectController::GetAllowNo3D, ReferenceEffectController::SaveGame, ReferenceEffectController::LoadGame: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// OwnedController, OwnedController::OwnedController, OwnedCameraEffectController, OwnedCameraEffectController::OwnedCameraEffectController, pShader, pArt, spAttachRootOverride, hTarget, hFacingTarget, bInheritRotation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// controller, ModelReferenceEffect, SimpleAnimationGraphManagerHolder, animationGraphManager, loadingTask, hitEffectArtData, loadGameSubBuffer, artObject, cloneTask, artObject3D, ModelReferenceEffect::flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, some members as plain words
// OwnedController::SetTarget, OwnedController::SetFacingTarget, a_target, a_inheritRotation, a_controller, a_size, a_facingTarget, unkD4, a_artObject, OwnedController::a_attachRoot: GUESS(low)
// Adapted bodies: the constructor of OwnedController follows the cited sibling's member order, checked against the pinned image listing; OwnedController::SetFacingTarget has the shape of the merged unit leaves/BSPointerHandleCtor_01 (0x5dc360)
// MemoryManager: declared in the included header
// ModelReferenceEffect::ProcessEvent, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTEventSink, BSTEventSource, BSEventNotifyControl: declared and labelled in the included headers
// SimpleAnimationGraphManagerHolder::GetAnimationGraphManagerImpl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../tempeffects/ReferenceEffect_36d190.h"
#include "TESObjectREFR_785fe0.h"

class TESEffectShader;

// Tells an effect what it belongs to and how it is attached.
class ReferenceEffectController
{
public:
    virtual ~ReferenceEffectController();  // 00, callee at 0x5dbe70
    virtual void HandleEvent(const BSFixedString& a_event);  // 01
    virtual float GetElapsedTime();  // 02
    virtual float GetScale();  // 03
    virtual void SwitchAttachedRoot(NiNode* a_root, NiNode* a_attachRoot);  // 04
    virtual const NiPoint3& GetSourcePosition();  // 05
    virtual bool GetUseSourcePosition();  // 06
    virtual bool GetNoInitialFlare();  // 07
    virtual bool GetEffectPersists();  // 08
    virtual bool GetGoryVisuals();  // 09
    virtual void RemoveHitEffect(ReferenceEffect* a_refEffect);  // 0A
    virtual TESObjectREFR* GetTargetReference() = 0;  // 0B
    virtual BGSArtObject* GetHitEffectArt() = 0;  // 0C
    virtual TESEffectShader* GetHitEffectShader() = 0;  // 0D
    virtual bool GetManagerHandlesSaveLoad() = 0;  // 0E
    virtual NiAVObject* GetAttachRoot();  // 0F
    virtual float GetParticleAttachExtent();  // 10
    virtual bool GetUseParticleAttachExtent();  // 11
    virtual bool GetDoParticles();  // 12
    virtual bool GetParticlesUseLocalSpace();  // 13
    virtual bool GetUseRootWorldRotate();  // 14
    virtual bool GetIsRootActor();  // 15
    virtual bool GetClearWhenCellIsUnloaded();  // 16
    virtual bool EffectShouldFaceTarget();  // 17
    virtual TESObjectREFR* GetFacingTarget();  // 18
    virtual bool GetShaderUseParentCell();  // 19
    virtual bool EffectAttachesToCamera();  // 1A
    virtual bool EffectRotatesWithCamera();  // 1B
    virtual bool GetAllowTargetRoot();  // 1C
    virtual bool IsReadyForAttach();  // 1D
    virtual void SetWindPoint(const NiPoint3& a_point);  // 1E
    virtual const NiPoint3& GetWindPoint();  // 1F
    virtual bool GetAllowNo3D();  // 20
    virtual void SaveGame(BGSSaveGameBuffer* a_buf);  // 21
    virtual void LoadGame(BGSLoadGameBuffer* a_buf);  // 22

    // Controllers come from the game heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }
};
static_assert(sizeof(ReferenceEffectController) == 0x08, "ReferenceEffectController size");

// A controller the effect owns, with fixed answers.
class OwnedController : public ReferenceEffectController
{
public:
    // Keeps the art, where to attach it and the handles of the two references.
    OwnedController(TESObjectREFR* a_target, BGSArtObject* a_artObject, TESObjectREFR* a_facingTarget, NiAVObject* a_attachRoot);

    TESObjectREFR* GetTargetReference() override;  // 0B
    BGSArtObject* GetHitEffectArt() override;  // 0C
    TESEffectShader* GetHitEffectShader() override;  // 0D
    bool GetManagerHandlesSaveLoad() override;  // 0E
    NiAVObject* GetAttachRoot() override;  // 0F
    bool EffectShouldFaceTarget() override;  // 17
    TESObjectREFR* GetFacingTarget() override;  // 18
    void SaveGame(BGSSaveGameBuffer* a_buf) override;  // 21
    void LoadGame(BGSLoadGameBuffer* a_buf) override;  // 22

    void SetTarget(TESObjectREFR* a_target);  // callee at 0x5dc360
    void SetFacingTarget(TESObjectREFR* a_target);

    ObjectRefHandle       hTarget;               // 08
    TESEffectShader*      pShader;               // 10
    BGSArtObject*         pArt;                  // 18
    ObjectRefHandle       hFacingTarget;         // 20
    NiPointer<NiAVObject> spAttachRootOverride;  // 28
};
static_assert(sizeof(OwnedController) == 0x30, "OwnedController size");

// The same for an effect that follows the camera.
class OwnedCameraEffectController : public OwnedController
{
public:
    OwnedCameraEffectController(BGSArtObject* a_artObject, bool a_inheritRotation);  // callee at 0x5dc3b0

    bool bInheritRotation;  // 30
};
static_assert(sizeof(OwnedCameraEffectController) == 0x38, "OwnedCameraEffectController size");

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    ~SimpleAnimationGraphManagerHolder() override;  // 00
    bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const override;  // 02
    void Slot03() override;  // 03
    void Slot05() override;  // 05

    BSAnimationGraphManager* animationGraphManager;  // 08
    void*                    loadingTask;            // 10
};

class ModelReferenceEffect : public ReferenceEffect,                     // 00
                             public SimpleAnimationGraphManagerHolder,   // 48
                             public BSTEventSink<BSAnimationGraphEvent>  // 60
{
public:
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01 of the table at 60

    explicit ModelReferenceEffect(ReferenceEffectController* a_controller);  // callee at 0x5d6890

    std::uint64_t hitEffectArtData[9];  // 68
    std::uint64_t loadGameSubBuffer;    // B0
    BGSArtObject* artObject;            // B8
    void*         cloneTask;            // C0
    NiAVObject*   artObject3D;          // C8
    std::uint32_t flags;                // D0
    std::uint32_t unkD4;                // D4
};
static_assert(sizeof(ModelReferenceEffect) == 0xD8, "ModelReferenceEffect size");

// NOTE: original: both handles start with a value although the setters give them another; the default constructor in the cited f4g_140422180.cpp has the same two start values.
inline OwnedController::OwnedController(TESObjectREFR* a_target, BGSArtObject* a_artObject, TESObjectREFR* a_facingTarget, NiAVObject* a_attachRoot) :
    hTarget(0), pShader(nullptr), pArt(a_artObject), hFacingTarget(g_invalidHandle219e55c), spAttachRootOverride(a_attachRoot)
{
    SetFacingTarget(a_facingTarget);
    SetTarget(a_target);
}

// Keeps the handle of the reference to face; the empty handle when nothing holds it.
inline void OwnedController::SetFacingTarget(TESObjectREFR* a_target)
{
    if (a_target && a_target->QRefCount() == 0) {
        hFacingTarget.handle = g_invalidHandle219e55c;
    } else {
        ObjectRefHandle created;
        CreateRefHandle(created, a_target);
        hFacingTarget.handle = created.handle;
    }
}
