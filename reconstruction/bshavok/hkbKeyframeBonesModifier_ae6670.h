// Source exposure: mixed (the pinned image listing and its RTTI; through hkbNode.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbKeyframeBonesModifier: EXE_RTTI STANDIN; the RTTI name of the vtable its constructor installs, declared as a partial view straight on hkbNode (intermediate bases not modelled)
// hkbKeyframeBonesModifier::GetVtable: GUESS(low); named for what the body does
// AddKeyframedBone, a_bone, keyframedBones: GUESS(low); an object with virtual functions at 60 is also what 0xb16110, entry 3 of this class's table, uses; CrashLogger puts 0xb16760 under hkbBoneIndexArray, as Create, after the object it makes
// hkbBoneIndexArray: EXE_RTTI
// unk48, unk68: GUESS(low) STANDIN; the members are not known yet
#pragma once

#include "hkbNode.h"
#include "hkRefPtr.h"

class hkbBoneIndexArray;

class hkbKeyframeBonesModifier : public hkbNode
{
public:
    hkbKeyframeBonesModifier(hkFinishLoadedObjectFlag a_flag) : hkbNode(a_flag) {}

    static const void* GetVtable();

    // Adds a bone to the end of the list, and makes the list when there is none yet.
    void AddKeyframedBone(std::int32_t a_bone);  // compared: 0xb16760

    std::uint8_t                unk48[0x18];     // 48
    hkRefPtr<hkbBoneIndexArray> keyframedBones;  // 60
    // The object fits a 0x70-byte stack buffer (GetVtable); the exact size is not known.
    std::uint8_t unk68[0x8];  // 68
};
