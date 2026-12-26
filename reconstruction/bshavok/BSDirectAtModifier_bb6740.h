// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDirectAtModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// BSDirectAtModifier::Clone: GUESS(low); the body copies the object
// directAtTarget, sourceBoneIndex, startBoneIndex, endBoneIndex, limitHeadingDegrees, limitPitchDegrees, offsetHeadingDegrees, offsetPitchDegrees, onGain, offGain, targetLocation, userInfo, directAtCamera, directAtCameraX, directAtCameraY, directAtCameraZ, active, currentHeadingOffset, currentPitchOffset, timeStep, pSkeletonMemory, hasTarget, directAtTargetLocation, boneChainIndices: OBSERVED; member names, types and offsets in the image's reflection data
// BSDirectAtModifierInterface: CRASHLOGGER_PDB(59818@2026.10.24); an opaque type there
// FindTarget, a_hasTarget, a_targetLocation, a_userInfo, g_directAtModifierInterface3267360: GUESS(low); the object at 0x3267360 that Update asks
// GetBoneChain, a_skeleton, a_startBone, a_endBone, a_chainOut: GUESS(low); as in the merged hkbTwistModifier_b194d0.h
// hkBool: from hkBool.h, labelled there
// Update, a_context, a_timestep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 5 of hkbNode
// hkbContext: from hkbEventQueue.h, labelled there
// BSDirectAtModifier::BSDirectAtModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include "hkBool.h"
#include "hkbEventQueue.h"
#include "hkVector4.h"
#include <cstddef>

// Asks the game where a character should look.
class BSDirectAtModifierInterface
{
public:
    virtual ~BSDirectAtModifierInterface();                                                                                      // 00
    virtual void FindTarget(const hkbContext& a_context, bool* a_hasTarget, hkVector4* a_targetLocation, std::uint32_t a_userInfo);  // 01
};

extern BSDirectAtModifierInterface* g_directAtModifierInterface3267360;

// Lists the bones from one bone of a skeleton down to another. Callee at 0xbf2560, declared only.
hkBool GetBoneChain(const hkaSkeleton* a_skeleton, std::int16_t a_startBone, std::int16_t a_endBone, hkArray<std::int16_t>& a_chainOut);

class BSDirectAtModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    BSDirectAtModifier(const BSDirectAtModifier& a_rhs) noexcept;

    BSDirectAtModifier* Clone() const;

    void Update(const hkbContext& a_context, float a_timestep);  // virtual, slot 5; compared: 0xbb6790

    bool                  directAtTarget;         // 50
    std::int16_t          sourceBoneIndex;        // 52
    std::int16_t          startBoneIndex;         // 54
    std::int16_t          endBoneIndex;           // 56
    float                 limitHeadingDegrees;    // 58
    float                 limitPitchDegrees;      // 5C
    float                 offsetHeadingDegrees;   // 60
    float                 offsetPitchDegrees;     // 64
    float                 onGain;                 // 68
    float                 offGain;                // 6C
    hkVector4             targetLocation;         // 70
    std::uint32_t         userInfo;               // 80
    bool                  directAtCamera;         // 84
    float                 directAtCameraX;        // 88
    float                 directAtCameraY;        // 8C
    float                 directAtCameraZ;        // 90
    bool                  active;                 // 94
    float                 currentHeadingOffset;   // 98
    float                 currentPitchOffset;     // 9C
    float                 timeStep;               // A0
    void*                 pSkeletonMemory;        // A8
    bool                  hasTarget;              // B0
    hkVector4             directAtTargetLocation; // C0
    hkArray<std::int16_t> boneChainIndices;       // D0
};
static_assert(sizeof(BSDirectAtModifier) == 0xE0, "BSDirectAtModifier size");
static_assert(offsetof(BSDirectAtModifier, directAtTarget) == 0x50, "BSDirectAtModifier::directAtTarget offset");
static_assert(offsetof(BSDirectAtModifier, sourceBoneIndex) == 0x52, "BSDirectAtModifier::sourceBoneIndex offset");
static_assert(offsetof(BSDirectAtModifier, startBoneIndex) == 0x54, "BSDirectAtModifier::startBoneIndex offset");
static_assert(offsetof(BSDirectAtModifier, endBoneIndex) == 0x56, "BSDirectAtModifier::endBoneIndex offset");
static_assert(offsetof(BSDirectAtModifier, limitHeadingDegrees) == 0x58, "BSDirectAtModifier::limitHeadingDegrees offset");
static_assert(offsetof(BSDirectAtModifier, limitPitchDegrees) == 0x5C, "BSDirectAtModifier::limitPitchDegrees offset");
static_assert(offsetof(BSDirectAtModifier, offsetHeadingDegrees) == 0x60, "BSDirectAtModifier::offsetHeadingDegrees offset");
static_assert(offsetof(BSDirectAtModifier, offsetPitchDegrees) == 0x64, "BSDirectAtModifier::offsetPitchDegrees offset");
static_assert(offsetof(BSDirectAtModifier, onGain) == 0x68, "BSDirectAtModifier::onGain offset");
static_assert(offsetof(BSDirectAtModifier, offGain) == 0x6C, "BSDirectAtModifier::offGain offset");
static_assert(offsetof(BSDirectAtModifier, targetLocation) == 0x70, "BSDirectAtModifier::targetLocation offset");
static_assert(offsetof(BSDirectAtModifier, userInfo) == 0x80, "BSDirectAtModifier::userInfo offset");
static_assert(offsetof(BSDirectAtModifier, directAtCamera) == 0x84, "BSDirectAtModifier::directAtCamera offset");
static_assert(offsetof(BSDirectAtModifier, directAtCameraX) == 0x88, "BSDirectAtModifier::directAtCameraX offset");
static_assert(offsetof(BSDirectAtModifier, directAtCameraY) == 0x8C, "BSDirectAtModifier::directAtCameraY offset");
static_assert(offsetof(BSDirectAtModifier, directAtCameraZ) == 0x90, "BSDirectAtModifier::directAtCameraZ offset");
static_assert(offsetof(BSDirectAtModifier, active) == 0x94, "BSDirectAtModifier::active offset");
static_assert(offsetof(BSDirectAtModifier, currentHeadingOffset) == 0x98, "BSDirectAtModifier::currentHeadingOffset offset");
static_assert(offsetof(BSDirectAtModifier, currentPitchOffset) == 0x9C, "BSDirectAtModifier::currentPitchOffset offset");
static_assert(offsetof(BSDirectAtModifier, timeStep) == 0xA0, "BSDirectAtModifier::timeStep offset");
static_assert(offsetof(BSDirectAtModifier, pSkeletonMemory) == 0xA8, "BSDirectAtModifier::pSkeletonMemory offset");
static_assert(offsetof(BSDirectAtModifier, hasTarget) == 0xB0, "BSDirectAtModifier::hasTarget offset");
static_assert(offsetof(BSDirectAtModifier, directAtTargetLocation) == 0xC0, "BSDirectAtModifier::directAtTargetLocation offset");
static_assert(offsetof(BSDirectAtModifier, boneChainIndices) == 0xD0, "BSDirectAtModifier::boneChainIndices offset");
