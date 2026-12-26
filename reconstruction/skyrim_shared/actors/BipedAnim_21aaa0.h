// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling sources; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bshavok/bhkcollisionobject_h_unit_o2_variant.cpp:384
// a_type, a_allowActivate: GUESS(low); the parameters of slot 2E, named after the motion type setter declared in the cited bhkcollisionobject_h_unit_o2_variant.cpp:384
// bhkWorldObject, a_object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// local, rotate, translate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkCollisionObject, bhkCollisionObject::~bhkCollisionObject, bhkNiCollisionObject, bhkNiCollisionObject::~bhkNiCollisionObject, flags, Flag, kActive, body, bhkBlendCollisionObject, Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MotionType, kKeyframed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the value of hkpMotion::MotionType
// BipedAnim::Function21aaa0, bhkBlendCollisionObject::ActivateKeyframed, unk*: GUESS(low)
// GetBlendCollision, ResetLocal: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "Actor_785fe0.h"
#include "BipedAnim_739a40.h"

class bhkWorldObject;

// The numbers the collision object takes for how a body moves.
enum class MotionType : std::int32_t
{
    kKeyframed = 4
};

// Partial view: the slots after 2E are left out.
class bhkNiCollisionObject : public NiCollisionObject
{
public:
    enum Flag : std::uint16_t
    {
        kActive = 1 << 0
    };

    ~bhkNiCollisionObject() override;                                                                // 00
    virtual void Slot2A();                                                                           // 2A
    virtual void Slot2B();                                                                           // 2B
    virtual void Slot2C();                                                                           // 2C
    virtual void Slot2D();                                                                           // 2D
    virtual void Unk_2E(MotionType a_type, NiAVObject* a_object, bool a_allowActivate);         // 2E

    std::uint16_t   flags;  // 18
    std::uint16_t   unk1A;  // 1A
    std::uint32_t   unk1C;  // 1C
    bhkWorldObject* body;   // 20
};
static_assert(sizeof(bhkNiCollisionObject) == 0x28, "bhkNiCollisionObject size");

// The collision of an object with a body; it adds no members.
class bhkCollisionObject : public bhkNiCollisionObject
{
public:
    ~bhkCollisionObject() override;                                                   // 00
    void Slot26() override;                                                           // 26
    void Slot2A() override;                                                           // 2A
    void Slot2B() override;                                                           // 2B
    void Slot2C() override;                                                           // 2C
    void Slot2D() override;                                                           // 2D
    void Unk_2E(MotionType a_type, NiAVObject* a_object, bool a_allowActivate) override;  // 2E
};

// Partial view: its own members start at 0x28.
class bhkBlendCollisionObject : public bhkCollisionObject
{
public:
    // Switches the collision on, driven by the scene object.
    void ActivateKeyframed()
    {
        flags |= kActive;
        Unk_2E(MotionType::kKeyframed, nullptr, false);
    }
};

// The object's collision when it is of the blending kind, else null.
inline bhkBlendCollisionObject* GetBlendCollision(const NiAVObject* a_object)
{
    return a_object->collisionObject ? a_object->collisionObject->AsBhkBlendCollisionObject() : nullptr;
}

// Puts the object back on its parent's origin, unrotated.
inline void ResetLocal(NiAVObject* a_object)
{
    a_object->local.translate = g_zeroPoint331c458;
    a_object->local.rotate = g_identityMatrix20ced98;
}
