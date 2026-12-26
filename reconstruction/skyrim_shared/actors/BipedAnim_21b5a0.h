// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: adapted from the cited sibling body; layouts and calls follow the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401c0000_1_f4.cpp:256
// BipedAnim::RemoveBipedTorch: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BipedAnim, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef, BIPOBJECT, BIPOBJECT::item, BIPOBJECT::addon, BIPOBJECT::part, BIPOBJECT::skinTexture, BIPOBJECT::partClone, BIPOBJECT::weaponManager, BIPOBJECT::unk28 to BIPOBJECT::unk70, TESObjectARMA, BGSTextureSet, WeaponAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BipedAnim::RefreshPart, rebuild, owner, kBipedSlotCount, g_bipedRefreshBlocked31df320: GUESS(low); as in the merged unit skyrim_shared/actors/BipedAnim_217dd0.h
// g_playerHandle3230774: GUESS(low); as in the merged unit skyrim_shared/saveload/BGSSaveLoadManager_6231f0.h
// kHandToHandMelee: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); RE/B/BipedObjects.h
// a_useShieldSlot, a_object, kNoSlot, reference, slot, scene, self, player, unk04, unk2774: GUESS(low)
// TESObjectREFR, PlayerCharacter, ReferencePtr: from skyrim_shared/refs/TESObjectREFR_69ff80.h; ShadowSceneNode: from bsshader/ShadowSceneNode_7f8e30.h; BSTSmartPointer, BSIntrusiveRefCounted: from bscore/BSTSmartPointer_8f9eb0.h; labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmartPointer_8f9eb0.h"
#include "bsshader/ShadowSceneNode_7f8e30.h"
#include "skyrim_shared/refs/TESObjectREFR_69ff80.h"

class BGSTextureSet;
class TESObjectARMA;
class WeaponAnimationGraphManagerHolder;

struct BIPOBJECT
{
    TESForm*                           item;           // 00
    TESObjectARMA*                     addon;          // 08
    TESModel*                          part;           // 10
    BGSTextureSet*                     skinTexture;    // 18
    NiAVObject*                        partClone;      // 20
    std::uint64_t                      unk28;          // 28
    std::uint64_t                      unk30;          // 30
    std::uint64_t                      unk38;          // 38
    std::uint64_t                      unk40;          // 40
    std::uint64_t                      unk48;          // 48
    std::uint64_t                      unk50;          // 50
    std::uint64_t                      unk58;          // 58
    WeaponAnimationGraphManagerHolder* weaponManager;  // 60
    std::uint64_t                      unk68;          // 68
    std::uint64_t                      unk70;          // 70
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

constexpr std::int32_t kBipedSlotCount = 42;

// What a body wears and holds, slot by slot.
class BipedAnim : public BSIntrusiveRefCounted
{
public:
    void RemoveBipedTorch(bool a_useShieldSlot);                       // compared: 0x21b5a0
    void RefreshPart(BIPOBJECT& a_object, bool rebuild, void* owner);  // callee at 0x218000

    std::uint32_t   unk04;                             // 0004
    NiNode*         root;                              // 0008
    BIPOBJECT       objects[kBipedSlotCount];          // 0010
    BIPOBJECT       bufferedObjects[kBipedSlotCount];  // 13C0
    ObjectRefHandle actorRef;                          // 2770
    std::uint32_t   unk2774;                           // 2774
};
static_assert(offsetof(BipedAnim, actorRef) == 0x2770, "BipedAnim::actorRef offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

// noinline: own body at 0x21fcf0 (merged unit Function21fcf0), which 0x21b5a0 calls
template <>
void BSTSmartPointerIntrusiveRefCount<BipedAnim>::Release(BipedAnim* apObject);  // callee at 0x21fcf0

extern const ObjectRefHandle g_playerHandle3230774;         // rva: 0x3230774
extern bool                  g_bipedRefreshBlocked31df320;  // rva: 0x31df320
