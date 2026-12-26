// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the class sits in an unnamed namespace in the image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysHavokUpdateModifier::ICollisionObjectHandler, PhysicsWorldHandler: EXE_RTTI; class names as the image's type descriptors give them; other bases may be left out, and their storage and members are then declared on the class here
// PhysicsWorldHandler::unk08, PhysicsWorldHandler::unk10, PhysicsWorldHandler::unk14: GUESS(low); offsets from the image; the creator fills unk08 and unk10 from a terrain effect's world and collision filter
// AddObjectWithVelocity, a_object, a_linear, a_angular: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/bhkRigidBody.h"

class NiAVObject;
class NiPoint3;

class BSPSysHavokUpdateModifier
{
public:
    class ICollisionObjectHandler
    {
    public:
        virtual ~ICollisionObjectHandler() {}
        virtual void AddObjectWithVelocity(NiAVObject* a_object, const NiPoint3& a_linear, const NiPoint3& a_angular) = 0;  // 01
    };
};

class PhysicsWorldHandler : public BSPSysHavokUpdateModifier::ICollisionObjectHandler
{
public:
    PhysicsWorldHandler();
    virtual ~PhysicsWorldHandler() = default;

    void AddObjectWithVelocity(NiAVObject* a_object, const NiPoint3& a_linear, const NiPoint3& a_angular) override;  // 01, compared: 0x4b87d0

    NiPointer<bhkWorld> unk08;  // 08
    std::uint32_t       unk10;  // 10
    std::uint32_t       unk14;  // 14
};
static_assert(sizeof(PhysicsWorldHandler) == 0x18, "the size the deleting destructor frees");
