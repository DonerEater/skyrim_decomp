// Source exposure: mixed (run-time type information; community headers, sibling decompilation code through hkbBlenderGenerator_b02f20.h; CrashLogger PDB names and layouts through hkbVariableBindingSet_affa70.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbPoseMatchingGenerator: EXE_RTTI
// worldFromModelRotation, blendSpeed, minSpeedToSwitch, minSwitchTimeNoError, minSwitchTimeFullError, startPlayingEventId, startMatchingEventId, rootBoneIndex, otherBoneIndex, anotherBoneIndex, pelvisIndex, mode, currentMatch, bestMatch, timeSinceBetterMatch, error, resetCurrentMatchLocalTime, poseMatchingUtility: OBSERVED; the member names in the image's reflection data
// hkaPoseMatchingUtility, a_errorString: GUESS(low)
#pragma once

#include "hkbBlenderGenerator_b02f20.h"
#include "unmapped/support/hkbVariableBindingSet_affa70.h"

class hkaPoseMatchingUtility;

// Starts the animation whose first pose is nearest to the pose of the ragdoll.
class hkbPoseMatchingGenerator : public hkbBlenderGenerator
{
public:
    bool isValid(hkStringPtr& a_errorString) const;  // compared: 0xb049b0

    hkVector4               worldFromModelRotation;       // A0; the four parts of a quaternion
    float                   blendSpeed;                   // B0
    float                   minSpeedToSwitch;             // B4
    float                   minSwitchTimeNoError;         // B8
    float                   minSwitchTimeFullError;       // BC
    std::int32_t            startPlayingEventId;          // C0
    std::int32_t            startMatchingEventId;         // C4
    std::int16_t            rootBoneIndex;                // C8
    std::int16_t            otherBoneIndex;               // CA
    std::int16_t            anotherBoneIndex;             // CC
    std::int16_t            pelvisIndex;                  // CE
    std::int8_t             mode;                         // D0
    std::int32_t            currentMatch;                 // D4
    std::int32_t            bestMatch;                    // D8
    float                   timeSinceBetterMatch;         // DC
    float                   error;                        // E0
    hkBool                  resetCurrentMatchLocalTime;   // E4
    hkaPoseMatchingUtility* poseMatchingUtility;          // E8
};
static_assert(sizeof(hkbPoseMatchingGenerator) == 0xF0, "hkbPoseMatchingGenerator size");
