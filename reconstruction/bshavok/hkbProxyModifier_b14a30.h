// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbProxyModifier: EXE_RTTI
// dynamicFriction, staticFriction, keepContactTolerance, up, keepDistance, contactAngleSensitivity, userPlanes, maxCharacterSpeedForSolver, characterStrength, characterMass, maxSlope, penetrationRecoverySpeed, maxCastIterations, refreshManifoldInCheckSupport, proxyInfo, linearVelocity, horizontalGain, verticalGain, maxHorizontalSeparation, maxVerticalSeparation, verticalDisplacementError, verticalDisplacementErrorGain, maxVerticalDisplacement, minVerticalDisplacement: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// capsuleHeight, capsuleRadius, maxSlopeForRotation, collisionFilterInfo, phantomType, linearVelocityMode, ignoreIncomingRotation, ignoreCollisionDuringRotation, ignoreIncomingTranslation, includeDownwardMomentum, followWorldFromModel, isTouchingGround, characterProxy, phantom, phantomShape, horizontalDisplacement, verticalDisplacement, timestep, previousFrameFollowWorldFromModel: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// ProxyInfo, a_other: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkbProxyModifier : public hkbModifier
{
public:
    // The settings of the character proxy.
    struct ProxyInfo
    {
        ProxyInfo() :
            dynamicFriction(1.0f),
            staticFriction(0.0f),
            keepContactTolerance(0.1f),
            keepDistance(0.05f),
            contactAngleSensitivity(10.0f),
            userPlanes(4),
            maxCharacterSpeedForSolver(10.0f),
            characterStrength(7.9e28f),
            characterMass(0.0f),
            maxSlope(90.0f),
            penetrationRecoverySpeed(1.0f),
            maxCastIterations(10),
            refreshManifoldInCheckSupport(false)
        {
            up = hkVector4(0.0f, 1.0f, 0.0f, 0.0f);
        }

        float        dynamicFriction;                // 00
        float        staticFriction;                 // 04
        float        keepContactTolerance;           // 08
        hkVector4    up;                             // 10
        float        keepDistance;                   // 20
        float        contactAngleSensitivity;        // 24
        std::int32_t userPlanes;                     // 28
        float        maxCharacterSpeedForSolver;     // 2C
        float        characterStrength;              // 30
        float        characterMass;                  // 34
        float        maxSlope;                       // 38
        float        penetrationRecoverySpeed;       // 3C
        std::int32_t maxCastIterations;              // 40
        hkBool       refreshManifoldInCheckSupport;  // 44
    };
    static_assert(sizeof(ProxyInfo) == 0x50, "ProxyInfo size");

    hkbProxyModifier(const hkbProxyModifier& a_other);
    ~hkbProxyModifier() override;

    ProxyInfo                    proxyInfo;                          // 50
    hkVector4                    linearVelocity;                     // A0
    float                        horizontalGain;                     // B0
    float                        verticalGain;                       // B4
    float                        maxHorizontalSeparation;            // B8
    float                        maxVerticalSeparation;              // BC
    float                        verticalDisplacementError;          // C0
    float                        verticalDisplacementErrorGain;      // C4
    float                        maxVerticalDisplacement;            // C8
    float                        minVerticalDisplacement;            // CC
    float                        capsuleHeight;                      // D0
    float                        capsuleRadius;                      // D4
    float                        maxSlopeForRotation;                // D8
    std::uint32_t                collisionFilterInfo;                // DC
    std::int8_t                  phantomType;                        // E0
    std::int8_t                  linearVelocityMode;                 // E1
    hkBool                       ignoreIncomingRotation;             // E2
    hkBool                       ignoreCollisionDuringRotation;      // E3
    hkBool                       ignoreIncomingTranslation;          // E4
    hkBool                       includeDownwardMomentum;            // E5
    hkBool                       followWorldFromModel;               // E6
    hkBool                       isTouchingGround;                   // E7
    hkReferencedObject*          characterProxy;                     // E8
    hkRefPtr<hkReferencedObject> phantom;                            // F0
    hkRefPtr<hkReferencedObject> phantomShape;                       // F8
    hkVector4                    horizontalDisplacement;             // 100
    float                        verticalDisplacement;               // 110
    float                        timestep;                           // 114
    hkBool                       previousFrameFollowWorldFromModel;  // 118
};
static_assert(sizeof(hkbProxyModifier) == 0x120, "hkbProxyModifier size");
