// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling body of the function was read, except NiTPointerList::GetNext, which follows a solved unit
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x218560 BipedAnim::RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone
// Adapted bodies: NiTPointerList::GetNext, from the cited sibling helper through bsshader/ShadowSceneNode_1539b10.h
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_004a0000_od.cpp:3984
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00420000_o2.cpp:46326 (NiTPointerList::GetNext)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ca0000_b_o2.cpp:136 resembles NiTPointerList::GetNext (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "BipedAnim_218560.h"

// Takes the decal placement data off the weapon node above a scene object when that data lists one of the object's skinned shapes.
void BipedAnim::RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(NiAVObject* a_object)
{
    if (!a_object) {
        return;
    }
    NiAVObject* const weaponNode = NiAVObject::GetBoneFromName(a_object, FixedStrings::GetSingleton()->weapon, true);
    if (!weaponNode) {
        return;
    }
    const auto decalData = static_cast<const BSDecalPlacementVectorExtraData*>(weaponNode->GetExtraDataByName(FixedStrings::GetSingleton()->dvpg));
    if (!decalData) {
        return;
    }
    if (a_object->AsTriShape()) {
        if (static_cast<BSTriShape*>(a_object)->skinInstance && decalData->shapes.Find(a_object)) {
            weaponNode->RemoveExtraData(FixedStrings::GetSingleton()->dvpg);
        }
    } else if (NiNode* const node = a_object->AsNode()) {
        for (std::uint32_t i = 0; i < node->childrenFreeIdx; ++i) {
            RecursivelyRemoveAllDecalPlacementVectorDataFromWeaponBone(node->children[i]);
        }
    }
}
