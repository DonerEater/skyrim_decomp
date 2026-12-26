// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations after the community headers and the sources labelled below, checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSTextureSet, TESForm, TESModel, TESObjectARMA, WeaponAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BIPED_OBJECT, BIPED_OBJECT::kNone, BIPED_OBJECT::kEditorTotal, BIPED_OBJECT::kTotal, BIPOBJECT, BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone, BIPOBJECT::unk*, BIPOBJECT::weaponManager, BipedAnim, BipedAnim::RemoveAllParts, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BIPED_OBJECT::kFirstWeaponSlot, BIPED_OBJECT::kLastWeaponSlot, BipedAnim::Function21aaa0, BipedAnim::unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTSmartPointer_739a40.h"
#include "../../gamebryo/nimain/NiAVObject_6a30c0.h"
#include "../refs/BSPointerHandle_4792c0.h"

class BGSTextureSet;
class TESForm;
class TESModel;
class TESObjectARMA;
class WeaponAnimationGraphManagerHolder;

enum BIPED_OBJECT : std::int32_t
{
    kNone = -1,
    kEditorTotal = 32,
    kFirstWeaponSlot = kEditorTotal,
    kLastWeaponSlot = 39,
    kTotal = 42
};

// One part of a body.
struct BIPOBJECT
{
    TESForm*                           item;           // 00
    TESObjectARMA*                     addon;          // 08
    TESModel*                          part;           // 10
    BGSTextureSet*                     skinTexture;    // 18
    NiPointer<NiAVObject>              partClone;      // 20
    std::uint64_t                      unk28;          // 28
    std::uint64_t                      unk30;          // 30
    std::uint64_t                      unk38;          // 38
    std::uint64_t                      unk40;          // 40
    std::uint64_t                      unk48;          // 48
    std::uint64_t                      unk50;          // 50
    std::uint64_t                      unk58;          // 58
    WeaponAnimationGraphManagerHolder* weaponManager;  // 60; a counted pointer
    std::uint64_t                      unk68;          // 68
    void*                              unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

// The body parts an actor wears.
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    ~BipedAnim();  // callee at 0x217d30

    void Function21aaa0();  // compared: 0x21aaa0
    void RemoveAllParts();  // callee at 0x217e30

    NiNode*         root;                     // 0008
    BIPOBJECT       objects[kTotal];          // 0010
    BIPOBJECT       bufferedObjects[kTotal];  // 13C0
    ObjectRefHandle actorRef;                 // 2770
    std::uint32_t   unk2774;                  // 2774
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");
