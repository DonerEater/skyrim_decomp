// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkVector4: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Constraint, unk00, body, RigidBody, Unk01, Unk02, Unk03, Unk04, Unk05, Unk06, Unk07, Unk08, Unk09, Unk0A, GetMotionType, unk08, unkCC, g_zeroVector, SetKeyframed, SetVelocity, SetDynamic, BoneMap, numBones, RagdollBodies, Activate, Deactivate, constraints, unk28, boneToBody, unk38, bones, GetConstraint: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct Constraint
{
    std::uint8_t unk00[0x18];  // 00
    class RigidBody* body;     // 18
};
class RigidBody
{
public:
    virtual ~RigidBody();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void Unk04();
    virtual void Unk05();
    virtual void Unk06();
    virtual void Unk07();
    virtual void Unk08();
    virtual void Unk09();
    virtual void Unk0A();
    virtual std::int32_t GetMotionType();  // 0B

    std::uint8_t unk08[0xC4];  // 08
    std::int32_t unkCC;        // CC
};
struct hkVector4;
extern const hkVector4 g_zeroVector;
void SetKeyframed(RigidBody* a_body, Constraint* a_constraint, bool a_enable);  // callee at 0xb65880
void SetVelocity(RigidBody* a_body, const hkVector4& a_velocity);               // callee at 0xb657a0
void SetDynamic(RigidBody* a_body, Constraint* a_constraint, bool a_enable);    // callee at 0xb64c60
struct BoneMap
{
    std::uint8_t unk00[0x30];  // 00
    std::int32_t numBones;     // 30
};
class RagdollBodies
{
public:
    void Activate();
    void Deactivate();

    std::uint8_t  unk00[0x20];  // 00
    Constraint**  constraints;  // 20
    std::uint64_t unk28;        // 28
    std::int32_t* boneToBody;   // 30
    std::uint64_t unk38;        // 38
    BoneMap*      bones;        // 40

    // The constraint of a bone, or none.
    Constraint* GetConstraint(std::int64_t a_bone) const
    {
        const std::int32_t index = boneToBody[a_bone] - 1;
        return index >= 0 ? constraints[index] : nullptr;
    }
};
