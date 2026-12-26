// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiAVObject.h; a sibling body named below, found by the origin check after drafting; the pinned image listing).
// Code origin: adapted in part from the sibling bodies cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_3_o2.cpp:305 RagDollData::UpdateRagDollDataFromNode (CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401e0000_3_o2.cpp:545 RagDollData::UpdateNodeFromRagDollData (CC0-1.0)
// Community source: CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkpWorldObject.cpp:8 resembles hkpWorldObject::GetCollidable (found by the origin check after drafting; not opened while drafting, nothing was adapted from it; MIT)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_od.cpp:1482 (similar body: hkpWorldObject::GetCollidable, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Adapted bodies: bhkWorldObject::GetCollisionFilterInfo
// hkpCollidable, collisionFilterInfo, hkpWorldObject, GetCollidable, collidable, bhkWorldObject, bhkNiCollisionObject, Flag, kReset, kSyncOnUpdate, body, RagDollBone, boneID, bonePos, boneRot, RagDollData, boneCount, bones, bip01Rot, flags, referencedObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetCollisionFilterInfo, object, UpdateNodeFromRagDollData, collision, SetMotionType: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CollisionFilterInfo24bdd0, layer, unk07, bodyPart, unk0D, a_motion, unk1A, unk1C, UpdateBones, a_node, a_boneIndex, a_create, GetBhkCollisionObject, unk00, Unk_2A, Unk_2B, Unk_2C, Unk_2D, a_arg2, a_arg3, Unk_2F, Unk_30, filter: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiAVObject.h"

// The filter of a collidable: its layer, the part of the body it is, and more.
struct CollisionFilterInfo24bdd0
{
    std::uint32_t layer : 7;     // 00
    std::uint32_t unk07 : 1;     // 00, bit 7
    std::uint32_t bodyPart : 5;  // 00, bit 8
    std::uint32_t unk0D : 19;    // 00, bit 13
};
static_assert(sizeof(CollisionFilterInfo24bdd0) == 0x4, "CollisionFilterInfo24bdd0 size");

class hkpCollidable
{
public:
    std::uint8_t              unk00[0x2C];          // 00
    CollisionFilterInfo24bdd0 collisionFilterInfo;  // 2C
};

class hkpWorldObject
{
public:
    const hkpCollidable* GetCollidable() const { return &collidable; }

    std::uint8_t  unk00[0x20];  // 00
    hkpCollidable collidable;   // 20
};

// The wrapper of a physics body.
class bhkWorldObject : public NiObject
{
public:
    // The collidable of the body; null without a body.
    const hkpCollidable* GetCollidable() const { return referencedObject ? referencedObject->GetCollidable() : nullptr; }

    // The filter of the body; zero without a body.
    CollisionFilterInfo24bdd0 GetCollisionFilterInfo() const
    {
        const hkpCollidable*      collidable = GetCollidable();
        CollisionFilterInfo24bdd0 filter{};
        // NOTE: original tests the body again, although there is no collidable without one
        if (referencedObject && collidable) {
            filter = collidable->collisionFilterInfo;
        }
        return filter;
    }

    hkpWorldObject* referencedObject;  // 10
};

class bhkNiCollisionObject : public NiCollisionObject
{
public:
    enum Flag : std::uint16_t
    {
        kReset = 1 << 6,
        kSyncOnUpdate = 1 << 7
    };

    virtual void Unk_2A();                                                                // 2A
    virtual void Unk_2B();                                                                // 2B
    virtual void Unk_2C();                                                                // 2C
    virtual void Unk_2D();                                                                // 2D
    virtual void SetMotionType(std::int32_t a_motion, std::int32_t a_arg2, std::int32_t a_arg3);  // 2E
    virtual void Unk_2F();                                                                // 2F
    virtual bool Unk_30();                                                                // 30

    std::uint16_t             flags;  // 18
    std::uint16_t             unk1A;  // 1A
    std::uint32_t             unk1C;  // 1C
    NiPointer<bhkWorldObject> body;   // 20
};
static_assert(offsetof(bhkNiCollisionObject, body) == 0x20, "bhkNiCollisionObject::body offset");

// Where one bone of a body was left.
struct RagDollBone
{
    std::uint8_t boneID;   // 00
    NiPoint3     bonePos;  // 04
    NiPoint3     boneRot;  // 10, the angles about the three axes
};
static_assert(sizeof(RagDollBone) == 0x1C, "RagDollBone size");

class RagDollData
{
public:
    // Reads the bones below a node, counting them in a_boneIndex; false when they do not fit the data.
    bool UpdateBones(NiNode* a_node, std::uint32_t& a_boneIndex, bool a_create);  // compared: 0x24bdd0

    // Puts the nodes back to where the bones were left; false when they do not fit the data.
    bool UpdateNodeFromRagDollData(NiNode* a_node, std::uint32_t& a_boneIndex);  // compared: 0x24bfb0

    std::uint8_t boneCount;  // 00
    RagDollBone* bones;      // 08
    NiPoint3     bip01Rot;   // 10
};
static_assert(offsetof(RagDollData, bip01Rot) == 0x10, "RagDollData rotation offset");

// The collision object of a node when it is one of the physics engine.
inline bhkNiCollisionObject* GetBhkCollisionObject(NiNode* a_node)
{
    NiCollisionObject* collision = a_node->collisionObject.pointer;
    return collision ? collision->AsBhkNiCollisionObject() : nullptr;
}
