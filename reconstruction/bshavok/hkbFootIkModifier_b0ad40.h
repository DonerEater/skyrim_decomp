// Source exposure: mixed (the executable's run-time type information and reflection data; CrashLogger PDB names and layouts; community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the release of references and arrays follows hkbVariableValueSet_ad1ae0 (reconstruction/bshavok/hkbVariableValueSet_ad1ae0.cpp) in the open pull request 4148 (commit 45c50e6b17, contrib/batch-57, same contributor, MIT), the owning array follows OwningArray_b7f410 (reconstruction/bshavok/hkpWorldOperationQueue_b7f410.h) in the open pull request 4108 (commit 37670cbba4, contrib/batch-55, same contributor, MIT) and the merged bshavok/hkHeapArray_b96a60.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkbFootIkModifier: EXE_RTTI STANDIN; the destructor stores the table of this class; declared again because the merged hkbFootIkModifier_b0b620.h and hkbFootIkModifier_adfed0.h name the members only by offset and leave their destruction out
// hkbFootIkModifier::~hkbFootIkModifier: EXE_RTTI; slot 0 of the table calls this function
// enable, gains, legs, raycastDistanceUp, raycastDistanceDown, originalGroundHeightMS, errorOut, errorOutTranslation, alignWithGroundRotation, verticalOffset, collisionFilterInfo, forwardAlignFraction, sidewaysAlignFraction, sidewaysSampleWidth, useTrackData, lockFeetWhenPlanted, useCharacterUpVector, alignMode, internalLegData, prevIsFootIkEnabled, isSetUp, isGroundPositionValid, timeStep: OBSERVED; names and offsets from the image's reflection data
// Leg, originalAnkleTransformMS, prevAnkleRotLS, kneeAxisLS, footEndLS, ungroundedEvent, footPlantedAnkleHeightMS, footRaisedAnkleHeightMS, maxAnkleHeightMS, minAnkleHeightMS, maxKneeAngleDegrees, minKneeAngleDegrees, verticalError, maxAnkleAngleDegrees, hipIndex, kneeIndex, ankleIndex, hitSomething, isPlantedMS, isOriginalAnkleTransformMSSet: OBSERVED STANDIN; the same source
// InternalLegData, groundPosition, footIkSolver, EventProperty, payload: OBSERVED STANDIN; the same source, which calls the first member of the event id
// eventId, FootIkSolver_b0ad40, FootIkSolver_b0ad40::~FootIkSolver_b0ad40, i: STANDIN GUESS(low); the class of the solver is not known, only that slot 0 of its table deletes it
// hkVector4: from bshavok/hkVector4.h, labelled there; also used here for the rotations
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkVector4.h"
#include "bshavok/hkbBlenderGenerator_b01690.h"

// The solver of one leg; it is deleted through its table.
class FootIkSolver_b0ad40
{
public:
    // Declared only: the owner deletes the solver through it.
    virtual ~FootIkSolver_b0ad40();
};

// Bends the legs of a character so that the feet meet the ground. hkbModifier, between the two classes in the type
// information, is left out, and its enable flag is declared here.
class hkbFootIkModifier : public hkbNode_b01690
{
public:
    // An event with the data that is sent along with it.
    struct EventProperty
    {
        std::int32_t     eventId;  // 00
        OwningRef_bfb190 payload;  // 08
    };

    // The settings and the state of one leg.
    struct Leg
    {
        hkVector4     originalAnkleTransformMS[3];    // 00
        hkVector4     prevAnkleRotLS;                 // 30
        hkVector4     kneeAxisLS;                     // 40
        hkVector4     footEndLS;                      // 50
        EventProperty ungroundedEvent;                // 60
        float         footPlantedAnkleHeightMS;       // 70
        float         footRaisedAnkleHeightMS;        // 74
        float         maxAnkleHeightMS;               // 78
        float         minAnkleHeightMS;               // 7C
        float         maxKneeAngleDegrees;            // 80
        float         minKneeAngleDegrees;            // 84
        float         verticalError;                  // 88
        float         maxAnkleAngleDegrees;           // 8C
        std::int16_t  hipIndex;                       // 90
        std::int16_t  kneeIndex;                      // 92
        std::int16_t  ankleIndex;                     // 94
        bool          hitSomething;                   // 96
        bool          isPlantedMS;                    // 97
        bool          isOriginalAnkleTransformMSSet;  // 98
    };
    static_assert(offsetof(Leg, ungroundedEvent) == 0x60, "hkbFootIkModifier::Leg::ungroundedEvent offset");
    static_assert(offsetof(Leg, isOriginalAnkleTransformMSSet) == 0x98, "hkbFootIkModifier::Leg::isOriginalAnkleTransformMSSet offset");
    static_assert(sizeof(Leg) == 0xA0, "hkbFootIkModifier::Leg size");

    // What the modifier itself keeps for one leg.
    struct InternalLegData
    {
        hkVector4            groundPosition;  // 00
        FootIkSolver_b0ad40* footIkSolver;    // 10
    };
    static_assert(sizeof(InternalLegData) == 0x20, "hkbFootIkModifier::InternalLegData size");

    // Deletes the solvers, then frees the legs.
    ~hkbFootIkModifier() override;  // compared: 0xb0ad40

    bool                         enable;                   // 48
    hkVector4                    gains[3];                 // 50
    hkHeapArray<Leg>             legs;                     // 80
    float                        raycastDistanceUp;        // 90
    float                        raycastDistanceDown;      // 94
    float                        originalGroundHeightMS;   // 98
    float                        errorOut;                 // 9C
    hkVector4                    errorOutTranslation;      // A0
    hkVector4                    alignWithGroundRotation;  // B0
    float                        verticalOffset;           // C0
    std::uint32_t                collisionFilterInfo;      // C4
    float                        forwardAlignFraction;     // C8
    float                        sidewaysAlignFraction;    // CC
    float                        sidewaysSampleWidth;      // D0
    bool                         useTrackData;             // D4
    bool                         lockFeetWhenPlanted;      // D5
    bool                         useCharacterUpVector;     // D6
    std::int8_t                  alignMode;                // D7
    hkHeapArray<InternalLegData> internalLegData;          // D8
    float                        prevIsFootIkEnabled;      // E8
    bool                         isSetUp;                  // EC
    bool                         isGroundPositionValid;    // ED
    float                        timeStep;                 // F0
};
static_assert(offsetof(hkbFootIkModifier, enable) == 0x48, "hkbFootIkModifier::enable offset");
static_assert(offsetof(hkbFootIkModifier, legs) == 0x80, "hkbFootIkModifier::legs offset");
static_assert(offsetof(hkbFootIkModifier, alignMode) == 0xD7, "hkbFootIkModifier::alignMode offset");
static_assert(offsetof(hkbFootIkModifier, internalLegData) == 0xD8, "hkbFootIkModifier::internalLegData offset");
static_assert(offsetof(hkbFootIkModifier, timeStep) == 0xF0, "hkbFootIkModifier::timeStep offset");
static_assert(sizeof(hkbFootIkModifier) == 0x100, "the size the deleting destructor frees");
