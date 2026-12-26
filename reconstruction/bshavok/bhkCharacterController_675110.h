// Source exposure: mixed (community declarations; sibling sources; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: declarations; GetWorld and GetState only pass on the result of one call; the base classes are those of the image's run-time type information
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d70000_3_f5.cpp:159
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_b_f4.cpp:127
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141dc0000_2_f5_mbstalignedheaparrayallocator-bstarray-hkmaskalign-hkmasktocmpfdat142e43890.cpp:753 resembles bhkCharacterController::GetWorld (not opened while drafting; nothing was adapted from it; CC0-1.0)
// bhkCharacterController, hkpCharacterContext: STANDIN EXE_RTTI; partial views with their full base lists
// acrobatics, actorHeight, bhkCharacterController::context, bhkCharacterController::flags, bhkCharacterController::unk26C, bhkCharacterController::unk270, bhkCharacterController::unk278, bhkCharacterController::unk290, bhkCharacterController::unk298, bhkCharacterController::unk2A0, bhkCharacterController::unk2A8, bhkCharacterController::unk2D0, bhkCharacterMoveFinishEvent, bhkICharOrientationController, bhkShape, bumpedBody, bumpedCharCollisionObject, bumpedForce, calculatePitchTimer, center, characterType, currentState, deltaTime, endTime, fakeSupportStart, fallStartHeight, fallTime, filterEnable, forwardVec, gain, gravity, hkpCharacterStateManager, hkpCharacterStateType, hkStepInfo, initialVelocity, invDeltaTime, jumpHeight, kSwimming, lodDistance, maxLinearAcceleration, maxLinearVelocity, orientationCtrl, outVelocity, pitchAngle, pitchMult, previousState, pushCount, pushDelta, rollAngle, rotCenter, rotMod, rotModTime, scale, shapes, speedPct, startTime, stateManager, stepInfo, supportBody, supportNorm, swimFloatHeight, up, velocityMod, velocityTime, wantState, waterHeight: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_applyCenterOffset, a_pos, bhkCharacterController::GetPositionImpl, bhkCharacterController::GetWorldImpl: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// a_height, bhkCharacterController::GetWorld, bhkCharacterController::unk068, bhkCharacterController::unk120, bhkCharacterController::unk198, bhkCharacterController::unk2BC, hkpCharacterContext::GetState, hkpCharacterContext::unk014, hkpCharacterContext::unk29, hkpCharacterContext::unk2A, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low)
// bhkCharacterController::Jump: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kCenterOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the offset from the pinned image listing; the community header calls this member direction
// bhkWorld, hkpRigidBody: EXE_RTTI
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTEventSource_675110.h"
#include "bshavok/hkReferencedObject_aa26b0.h"
#include "bshavok/hkVector4.h"
#include "gamebryo/nimain/NiRefObject_786350.h"
#include "leaves/VectorTransforms.h"

class bhkICharOrientationController;
class bhkShape;
class bhkWorld;
class hkpCharacterStateManager;
class hkpRigidBody;
struct bhkCharacterMoveFinishEvent;

// The time span of a physics step.
class hkStepInfo
{
public:
    float startTime;     // 00
    float endTime;       // 04
    float deltaTime;     // 08
    float invDeltaTime;  // 0C
};

// How a character moves; the kinds between are not named here.
enum hkpCharacterStateType : std::uint32_t
{
    kSwimming = 5
};

// The state a character moves in; partial view.
class hkpCharacterContext : public hkReferencedObject
{
public:
    hkpCharacterStateType GetState() const;  // callee at 0xb97880

    std::uint32_t                   characterType;          // 10
    std::uint32_t                   unk014;                 // 14
    const hkpCharacterStateManager* stateManager;           // 18
    std::uint32_t                   currentState;           // 20
    std::uint32_t                   previousState;          // 24
    bool                            filterEnable;           // 28
    std::uint8_t                    unk29;                  // 29
    std::uint16_t                   unk2A;                  // 2A
    float                           maxLinearAcceleration;  // 2C
    float                           maxLinearVelocity;      // 30
    float                           gain;                   // 34
};
static_assert(sizeof(hkpCharacterContext) == 0x38, "hkpCharacterContext size");

// Moves a character through the physics world; partial view.
class bhkCharacterController : public NiRefObject, public BSTEventSource<bhkCharacterMoveFinishEvent>
{
public:
    ~bhkCharacterController() override;  // 00, callee at 0x1063c10

    virtual void GetPositionImpl(TransformData::Vector& a_pos, bool a_applyCenterOffset) const = 0;  // 02
    virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08();
    virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E();
    virtual bhkWorld* GetWorldImpl() const = 0;  // 0F

    // The world the character is in, or null.
    bhkWorld* GetWorld() const { return GetWorldImpl(); }

    // The state the character moves in.
    hkpCharacterStateType GetState() const { return context.GetState(); }

    void Jump(float a_height);  // callee at 0x10645e0

    std::uint64_t                  unk068;                     // 068
    hkVector4                      forwardVec;                 // 070
    hkStepInfo                     stepInfo;                   // 080
    hkVector4                      outVelocity;                // 090
    hkVector4                      initialVelocity;            // 0A0
    hkVector4                      velocityMod;                // 0B0
    TransformData::Vector          kCenterOffset;              // 0C0
    hkVector4                      rotCenter;                  // 0D0
    hkVector4                      pushDelta;                  // 0E0
    hkVector4                      fakeSupportStart;           // 0F0
    hkVector4                      up;                         // 100
    hkVector4                      supportNorm;                // 110
    std::uint64_t                  unk120[14];                 // 120, two bounds first
    bhkICharOrientationController* orientationCtrl;            // 190
    std::uint64_t                  unk198[9];                  // 198, the surface the character stands on is at 1A0
    hkpCharacterContext            context;                    // 1E0
    std::uint32_t                  flags;                      // 218
    std::uint32_t                  wantState;                  // 21C
    float                          velocityTime;               // 220
    float                          rotMod;                     // 224
    float                          rotModTime;                 // 228
    float                          calculatePitchTimer;        // 22C
    float                          acrobatics;                 // 230
    float                          center;                     // 234
    float                          waterHeight;                // 238
    float                          jumpHeight;                 // 23C
    float                          fallStartHeight;            // 240
    float                          fallTime;                   // 244
    float                          gravity;                    // 248
    float                          pitchAngle;                 // 24C
    float                          rollAngle;                  // 250
    float                          pitchMult;                  // 254
    float                          scale;                      // 258
    float                          swimFloatHeight;            // 25C
    float                          actorHeight;                // 260
    float                          speedPct;                   // 264
    std::uint32_t                  pushCount;                  // 268
    std::uint32_t                  unk26C;                     // 26C
    std::uint64_t                  unk270;                     // 270
    std::uint64_t                  unk278;                     // 278
    bhkShape*                      shapes[2];                  // 280
    std::uint64_t                  unk290;                     // 290
    std::uint32_t                  unk298;                     // 298
    float                          lodDistance;                // 29C
    std::uint64_t                  unk2A0;                     // 2A0
    std::uint64_t                  unk2A8;                     // 2A8
    hkpRigidBody*                  supportBody;                // 2B0
    float                          bumpedForce;                // 2B8
    std::uint32_t                  unk2BC;                     // 2BC
    hkpRigidBody*                  bumpedBody;                 // 2C0
    hkpRigidBody*                  bumpedCharCollisionObject;  // 2C8
    std::uint64_t                  unk2D0[12];                 // 2D0, a hash table first
};
static_assert(offsetof(bhkCharacterController, kCenterOffset) == 0xC0, "bhkCharacterController::kCenterOffset offset");
static_assert(offsetof(bhkCharacterController, context) == 0x1E0, "bhkCharacterController::context offset");
static_assert(sizeof(bhkCharacterController) == 0x330, "bhkCharacterController size");
