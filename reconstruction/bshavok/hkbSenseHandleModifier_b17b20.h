// Source exposure: mixed (the pinned image listing, its RTTI and its reflection data; through hkbModifier.h, CommonLibSSE-NG declarations and CrashLogger PDB layouts; CrashLogger PDB names; a Fallout 4 sibling declaration through hkbEventQueue.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbSenseHandleModifier: EXE_RTTI; the RTTI name of the vtable that holds this Clone
// hkbSenseHandleModifier::Clone: GUESS(low); the body copies the object
// sensorLocalOffset, ranges, handleOut, handleIn, localFrameName, sensorLocalFrameName, minDistance, maxDistance, distanceOut, collisionFilterInfo, sensorRagdollBoneIndex, sensorAnimationBoneIndex, sensingMode, extrapolateSensorPosition, keepFirstSensedHandle, foundHandleOut, timeSinceLastModify, rangeIndexForEventToSendNextUpdate: OBSERVED; member names, types and offsets in the image's reflection data
// hkbSenseHandleModifierRange, event, ignoreHandle, hkbHandle: OBSERVED; class and member names in the image's reflection data
// hkpRigidBody, hkLocalFrame, frame, rigidBody, character, animationBoneIndex, handle: OBSERVED; class and member names in the image's reflection data
// Update, a_context, a_timestep: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); slot 5 of hkbNode
// hkbEventProperty, hkbContext: from hkbEventQueue.h, labelled there
// hkbSenseHandleModifier::hkbSenseHandleModifier (copy constructor): GUESS(low); not reconstructed here
#pragma once

#include "hkbModifier.h"
#include "hkArray.h"
#include "hkbEventQueue.h"
#include "hkVector4.h"
#include <cstddef>

class hkLocalFrame;
class hkpRigidBody;

// Something a sensor can find: a body or a bone of a character.
class hkbHandle : public hkReferencedObject
{
public:
    hkLocalFrame* frame;               // 10
    hkpRigidBody* rigidBody;           // 18
    hkbCharacter* character;           // 20
    std::int16_t  animationBoneIndex;  // 28
};
static_assert(sizeof(hkbHandle) == 0x30, "hkbHandle size");

// A band of distances and the event that is sent when the sensed handle enters it.
struct hkbSenseHandleModifierRange
{
    hkbEventProperty event;         // 00
    float            minDistance;   // 10
    float            maxDistance;   // 14
    bool             ignoreHandle;  // 18
};
static_assert(sizeof(hkbSenseHandleModifierRange) == 0x20, "hkbSenseHandleModifierRange size");

class hkbSenseHandleModifier : public hkbModifier
{
public:
    // Havok is built without exceptions, so nothing is undone when the constructor runs.
    hkbSenseHandleModifier(const hkbSenseHandleModifier& a_rhs) noexcept;

    hkbSenseHandleModifier* Clone() const;
    void Update(const hkbContext& a_context, float a_timestep);  // virtual, slot 5; compared: 0xb17860

    hkbHandle                            handle;                              // 50
    hkVector4                            sensorLocalOffset;                   // 80
    hkArray<hkbSenseHandleModifierRange> ranges;                              // 90
    hkbHandle*                           handleOut;                           // A0
    hkbHandle*                           handleIn;                            // A8
    hkStringPtr                          localFrameName;                      // B0
    hkStringPtr                          sensorLocalFrameName;                // B8
    float                                minDistance;                         // C0
    float                                maxDistance;                         // C4
    float                                distanceOut;                         // C8
    std::uint32_t                        collisionFilterInfo;                 // CC
    std::int16_t                         sensorRagdollBoneIndex;              // D0
    std::int16_t                         sensorAnimationBoneIndex;            // D2
    std::int8_t                          sensingMode;                         // D4
    bool                                 extrapolateSensorPosition;           // D5
    bool                                 keepFirstSensedHandle;               // D6
    bool                                 foundHandleOut;                      // D7
    float                                timeSinceLastModify;                 // D8
    std::int32_t                         rangeIndexForEventToSendNextUpdate;  // DC
};
static_assert(sizeof(hkbSenseHandleModifier) == 0xE0, "hkbSenseHandleModifier size");
static_assert(offsetof(hkbSenseHandleModifier, handle) == 0x50, "hkbSenseHandleModifier::handle offset");
static_assert(offsetof(hkbSenseHandleModifier, sensorLocalOffset) == 0x80, "hkbSenseHandleModifier::sensorLocalOffset offset");
static_assert(offsetof(hkbSenseHandleModifier, ranges) == 0x90, "hkbSenseHandleModifier::ranges offset");
static_assert(offsetof(hkbSenseHandleModifier, handleOut) == 0xA0, "hkbSenseHandleModifier::handleOut offset");
static_assert(offsetof(hkbSenseHandleModifier, handleIn) == 0xA8, "hkbSenseHandleModifier::handleIn offset");
static_assert(offsetof(hkbSenseHandleModifier, localFrameName) == 0xB0, "hkbSenseHandleModifier::localFrameName offset");
static_assert(offsetof(hkbSenseHandleModifier, sensorLocalFrameName) == 0xB8, "hkbSenseHandleModifier::sensorLocalFrameName offset");
static_assert(offsetof(hkbSenseHandleModifier, minDistance) == 0xC0, "hkbSenseHandleModifier::minDistance offset");
static_assert(offsetof(hkbSenseHandleModifier, maxDistance) == 0xC4, "hkbSenseHandleModifier::maxDistance offset");
static_assert(offsetof(hkbSenseHandleModifier, distanceOut) == 0xC8, "hkbSenseHandleModifier::distanceOut offset");
static_assert(offsetof(hkbSenseHandleModifier, collisionFilterInfo) == 0xCC, "hkbSenseHandleModifier::collisionFilterInfo offset");
static_assert(offsetof(hkbSenseHandleModifier, sensorRagdollBoneIndex) == 0xD0, "hkbSenseHandleModifier::sensorRagdollBoneIndex offset");
static_assert(offsetof(hkbSenseHandleModifier, sensorAnimationBoneIndex) == 0xD2, "hkbSenseHandleModifier::sensorAnimationBoneIndex offset");
static_assert(offsetof(hkbSenseHandleModifier, sensingMode) == 0xD4, "hkbSenseHandleModifier::sensingMode offset");
static_assert(offsetof(hkbSenseHandleModifier, extrapolateSensorPosition) == 0xD5, "hkbSenseHandleModifier::extrapolateSensorPosition offset");
static_assert(offsetof(hkbSenseHandleModifier, keepFirstSensedHandle) == 0xD6, "hkbSenseHandleModifier::keepFirstSensedHandle offset");
static_assert(offsetof(hkbSenseHandleModifier, foundHandleOut) == 0xD7, "hkbSenseHandleModifier::foundHandleOut offset");
static_assert(offsetof(hkbSenseHandleModifier, timeSinceLastModify) == 0xD8, "hkbSenseHandleModifier::timeSinceLastModify offset");
static_assert(offsetof(hkbSenseHandleModifier, rangeIndexForEventToSendNextUpdate) == 0xDC, "hkbSenseHandleModifier::rangeIndexForEventToSendNextUpdate offset");
