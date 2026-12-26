// Source exposure: mixed (community headers; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body was read; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BipedAnim, BipedAnim::root, BipedAnim::objects, BipedAnim::bufferedObjects, BipedAnim::actorRef, BIPOBJECT, BIPOBJECT::item: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BipedAnim::Function218000, BipedAnim::kSlotCount, g_partsLocked31df320: GUESS(low); as in skyrim_shared/actors/BipedAnim_2184d0.h
// BipedAB::BipedAnim_RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone (a member of BipedAnim without the prefix here): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// BipedAnim::RemoveBipedWeapon: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c03e0.cpp:701
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout/ai/actor.cpp:137733 (an older version; read after drafting, nothing was adapted from it)
// BipedAnim::kNoSlot, a_slot, a_object, a_flag3, a_flag4, unk08, unk0004, unk2774: GUESS(low)
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/FixedStrings_1544f0.h"
#include "../../gamebryo/nimain/NiObject_eeae90.h"
#include "../refs/HandleManager18ff80_18ff80.h"

// One slot of a biped. Partial view: only the item is named.
struct BIPOBJECT
{
    TESForm*      item;       // 00
    std::uint64_t unk08[14];  // 08
};
static_assert(sizeof(BIPOBJECT) == 0x78, "BIPOBJECT size");

extern bool g_partsLocked31df320;  // data at 0x31df320; set while the parts may not be changed

class BipedAnim : public BSIntrusiveRefCounted
{
public:
    static constexpr std::int32_t kSlotCount = 42;
    static constexpr std::int32_t kNoSlot = -1;

    void RemoveBipedWeapon(std::int32_t a_slot);                                // compared: 0x21a960
    void RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(NiAVObject* a_object);  // 0x218560, in BipedAnim_218560.cpp
    void Function218000(BIPOBJECT* a_object, bool a_flag3, bool a_flag4);  // callee at 0x218000

    std::uint32_t   unk0004;                      // 0004
    NiNode*         root;                         // 0008
    BIPOBJECT       objects[kSlotCount];          // 0010
    BIPOBJECT       bufferedObjects[kSlotCount];  // 13C0
    ObjectRefHandle actorRef;                     // 2770
    std::uint32_t   unk2774;                      // 2774
};
static_assert(offsetof(BipedAnim, bufferedObjects) == 0x13C0, "BipedAnim::bufferedObjects offset");
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");
