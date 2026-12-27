// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/TESForm.h for TESForm.
// BeamProjectile, Projectile, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// TESObjectREFR::Predestroy, TESObjectREFR::GetEditorLocation1, TESObjectREFR::GetEditorLocation2, TESObjectREFR::ForceEditorLocation, TESObjectREFR::Update3DPosition, TESObjectREFR::UpdateSoundCallBack, TESObjectREFR::SetDialogueWithPlayer, TESObjectREFR::DamageObject, TESObjectREFR::GetFullLODRef, TESObjectREFR::SetFullLODRef, TESObjectREFR::GetSequencer, TESObjectREFR::QCanUpdateSync, TESObjectREFR::GetAllowPromoteToPersistent, TESObjectREFR::HasKeywordHelper, TESObjectREFR::CheckForCurrentAliasPackage, TESObjectREFR::GetCurrentScene, TESObjectREFR::SetCurrentScene, TESObjectREFR::UpdateInDialogue, TESObjectREFR::GetExclusiveBranch, TESObjectREFR::SetExclusiveBranch, TESObjectREFR::PauseCurrentDialogue, TESObjectREFR::SetActorCause, TESObjectREFR::GetActorCause, TESObjectREFR::GetStartingAngle, TESObjectREFR::GetStartingLocation, TESObjectREFR::SetStartingPosition, TESObjectREFR::UpdateRefLight, TESObjectREFR::RemoveItem, TESObjectREFR::AddWornItem, TESObjectREFR::DoTrap1, TESObjectREFR::DoTrap2, TESObjectREFR::AddObjectToContainer, TESObjectREFR::GetLookingAtLocation, TESObjectREFR::GetMagicCaster, TESObjectREFR::GetMagicTarget, TESObjectREFR::IsChild, TESObjectREFR::GetTemplateActorBase, TESObjectREFR::SetTemplateActorBase, TESObjectREFR::GetFaceNodeSkinned, TESObjectREFR::GetFaceNode, TESObjectREFR::GetFaceGenAnimationData, TESObjectREFR::ClampToGround, TESObjectREFR::DetachHavok, TESObjectREFR::InitHavok, TESObjectREFR::Unk_67, TESObjectREFR::Unk_68, TESObjectREFR::Unk_69, TESObjectREFR::Load3D, TESObjectREFR::Release3DRelatedData, TESObjectREFR::Set3D, TESObjectREFR::ShouldBackgroundClone, TESObjectREFR::Unk_6E, TESObjectREFR::Get3D1, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActorCause, BGSAnimationSequencer, BGSDialogueBranch, BGSKeyword, BGSLocation, BGSScene, BSFaceGenAnimationData, BSFaceGenNiNode, DialogueResponse, ExtraDataList, MagicCaster, MagicTarget, NiAVObject, NiPoint3, TESActorBase, TESObjectCELL, TESPackage, TESTopicInfo, TargetEntry, TrapData, TrapEntry, MagicSystem::CastingSource, ITEM_REMOVE_REASON, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTransform, rotate, translate, scale, local: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial views
// BSFixedString, LookupBoneNodeByName, kBeamEndBoneName, Function7e07f0, unk00: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/TESForm.h"

extern const char kBeamEndBoneName[];

class ActorCause;
class BGSAnimationSequencer;
class BGSDialogueBranch;
class BGSKeyword;
class BGSLocation;
class BGSScene;
class BSFaceGenAnimationData;
class BSFaceGenNiNode;
class DialogueResponse;
class ExtraDataList;
class MagicCaster;
class MagicTarget;
class NiAVObject;
class NiPoint3;
class TESActorBase;
class TESObjectCELL;
class TESPackage;
class TESTopicInfo;
class TargetEntry;
class TrapData;
class TrapEntry;

enum class ITEM_REMOVE_REASON : int;
namespace MagicSystem { enum CastingSource : int; }

class BSFixedString
{
public:
    BSFixedString(const char* a_str);
    ~BSFixedString();

    const char* _data;
};

class NiPoint3
{
public:
    float x;
    float y;
    float z;
};

// A rotation, a position and a uniform scale.
struct NiTransform
{
    float    rotate[3][3];  // 00
    NiPoint3 translate;     // 24
    float    scale;         // 30
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class ObjectRefHandle
{
public:
    std::uint32_t handle;
};

class NiAVObject
{
public:
    NiAVObject* LookupBoneNodeByName(BSFixedString* a_boneName, bool a_searchChildren);

    std::uint8_t unk00[0x48];  // 00
    NiTransform  local;        // 48
};
static_assert(offsetof(NiAVObject, local) == 0x48, "NiAVObject::local offset");

// A placed object, with its own virtual functions up to Get3D2, the last one that is called here, and without its data.
class TESObjectREFR : public TESForm
{
public:
    virtual void Predestroy();  // 3B
    virtual BGSLocation* GetEditorLocation1() const;  // 3C
    virtual bool GetEditorLocation2(NiPoint3& a_outPos, NiPoint3& a_outRot, TESForm*& a_outWorldOrCell, TESObjectCELL* a_fallback);  // 3D
    virtual void ForceEditorLocation(BGSLocation* a_location);  // 3E
    virtual void Update3DPosition(bool a_warp);  // 3F
    virtual void UpdateSoundCallBack(bool a_endSceneAction);  // 40
    virtual bool SetDialogueWithPlayer(bool a_flag, bool a_forceGreet, TESTopicInfo* a_topic);  // 41
    virtual void DamageObject(float a_objectHealth, bool a_arg3);  // 42
    virtual bool GetFullLODRef() const;  // 43
    virtual void SetFullLODRef(bool a_set);  // 44
    virtual BGSAnimationSequencer* GetSequencer() const;  // 45
    virtual bool QCanUpdateSync() const;  // 46
    virtual bool GetAllowPromoteToPersistent() const;  // 47
    virtual bool HasKeywordHelper(const BGSKeyword* a_keyword) const;  // 48
    virtual TESPackage* CheckForCurrentAliasPackage();  // 49
    virtual BGSScene* GetCurrentScene() const;  // 4A
    virtual void SetCurrentScene(BGSScene* a_scene);  // 4B
    virtual bool UpdateInDialogue(DialogueResponse* a_response, bool a_unused);  // 4C
    virtual BGSDialogueBranch* GetExclusiveBranch() const;  // 4D
    virtual void SetExclusiveBranch(BGSDialogueBranch* a_branch);  // 4E
    virtual void PauseCurrentDialogue();  // 4F
    virtual void SetActorCause(ActorCause* a_cause);  // 50
    virtual ActorCause* GetActorCause() const;  // 51
    virtual NiPoint3 GetStartingAngle() const;  // 52
    virtual NiPoint3 GetStartingLocation() const;  // 53
    virtual void SetStartingPosition(const NiPoint3& a_pos);  // 54
    virtual void UpdateRefLight();  // 55
    virtual ObjectRefHandle RemoveItem(TESBoundObject* a_item, std::int32_t a_count, ITEM_REMOVE_REASON a_reason, ExtraDataList* a_extraList, TESObjectREFR* a_moveToRef, const NiPoint3* a_dropLoc = 0, const NiPoint3* a_rotate = 0);  // 56
    virtual bool AddWornItem(TESBoundObject* a_item, std::int32_t a_count, bool a_forceEquip, std::uint32_t a_arg4, std::uint32_t a_arg5);  // 57
    virtual void DoTrap1(TrapData& a_data);  // 58
    virtual void DoTrap2(TrapEntry* a_trap, TargetEntry* a_target);  // 59
    virtual void AddObjectToContainer(TESBoundObject* a_object, ExtraDataList* a_extraList, std::int32_t a_count, TESObjectREFR* a_fromRefr);  // 5A
    virtual NiPoint3 GetLookingAtLocation() const;  // 5B
    virtual MagicCaster* GetMagicCaster(MagicSystem::CastingSource a_source);  // 5C
    virtual MagicTarget* GetMagicTarget();  // 5D
    virtual bool IsChild() const;  // 5E
    virtual TESActorBase* GetTemplateActorBase();  // 5F
    virtual void SetTemplateActorBase(TESActorBase* a_template);  // 60
    virtual BSFaceGenNiNode* GetFaceNodeSkinned();  // 61
    virtual BSFaceGenNiNode* GetFaceNode();  // 62
    virtual BSFaceGenAnimationData* GetFaceGenAnimationData();  // 63
    virtual bool ClampToGround();  // 64
    virtual bool DetachHavok(NiAVObject* a_obj3D);  // 65
    virtual void InitHavok();  // 66
    virtual void Unk_67(void);  // 67
    virtual void Unk_68(void);  // 68
    virtual void Unk_69(void);  // 69
    virtual NiAVObject* Load3D(bool a_backgroundLoading);  // 6A
    virtual void Release3DRelatedData();  // 6B
    virtual void Set3D(NiAVObject* a_object, bool a_queue3DTasks = true);  // 6C
    virtual bool ShouldBackgroundClone() const;  // 6D
    virtual void Unk_6E(void);  // 6E
    virtual NiAVObject* Get3D1(bool a_firstPerson) const;  // 6F
    virtual NiAVObject* Get3D2() const;  // 70
};

// A flying object. Its own virtual functions and data are left out.
class Projectile : public TESObjectREFR
{
};

// A beam between two points. Its own virtual functions and data are left out.
class BeamProjectile : public Projectile
{
public:
    float Function7e07f0();  // compared: 0x7e07f0
};
