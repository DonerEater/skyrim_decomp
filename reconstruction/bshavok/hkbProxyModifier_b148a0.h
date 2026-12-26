// Source exposure: mixed (the pinned image listing and its run-time type information and reflection data; through hkbNode_b06940.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: written from the pinned image listing; the shape follows hkbRigidBodyRagdollControlsModifier_b16e40 (reconstruction/bshavok/hkbRigidBodyRagdollControlsModifier_b16e40.h) in open pull request 4438 (contrib/batch-64, commit 6f370ec110, same contributor, CC0-1.0), with the class and its members replaced.
// SPDX-License-Identifier: CC0-1.0
// hkbProxyModifier: EXE_RTTI STANDIN; the class of the table that the constructor stores
// proxyInfo, linearVelocity, horizontalGain, verticalGain, maxHorizontalSeparation, maxVerticalSeparation, verticalDisplacementError, verticalDisplacementErrorGain, maxVerticalDisplacement, minVerticalDisplacement, capsuleHeight, capsuleRadius, maxSlopeForRotation, collisionFilterInfo, phantomType, linearVelocityMode, ignoreIncomingRotation, ignoreCollisionDuringRotation, ignoreIncomingTranslation, includeDownwardMomentum, followWorldFromModel, isTouchingGround, characterProxy, phantom, phantomShape, horizontalDisplacement, verticalDisplacement, timestep, previousFrameFollowWorldFromModel: OBSERVED; names, offsets and types from the image's reflection data
// ProxyInfo, dynamicFriction, staticFriction, keepContactTolerance, up, keepDistance, contactAngleSensitivity, userPlanes, maxCharacterSpeedForSolver, characterStrength, characterMass, maxSlope, penetrationRecoverySpeed, maxCastIterations, refreshManifoldInCheckSupport: OBSERVED STANDIN; names, offsets and types from the image's reflection data
// g_vector19ba670: GUESS(low); a vector in the image, named by address
// Declared again here: the merged hkbProxyModifier_ae6bc0.h stands on the loaded-object hkbNode.h and has no members.
// Adapted bodies: the constructor and its member initializers follow hkbRigidBodyRagdollControlsModifier_b16e40 (bshavok/hkbRigidBodyRagdollControlsModifier_b16e40.cpp) in open pull request 4438 (contrib/batch-64, commit 6f370ec110, same contributor, CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkbNode_b06940.h"

extern const hkVector4 g_vector19ba670;

// Presumably moves a character through the world with a proxy.
class hkbProxyModifier : public hkbModifier
{
public:
    // The settings the character proxy is made with.
    struct ProxyInfo
    {
        // Fills in the starting settings.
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

        float         dynamicFriction;                // 00
        float         staticFriction;                 // 04
        float         keepContactTolerance;           // 08
        hkVector4     up;                             // 10
        float         keepDistance;                   // 20
        float         contactAngleSensitivity;        // 24
        std::uint32_t userPlanes;                     // 28
        float         maxCharacterSpeedForSolver;     // 2C
        float         characterStrength;              // 30
        float         characterMass;                  // 34
        float         maxSlope;                       // 38
        float         penetrationRecoverySpeed;       // 3C
        std::int32_t  maxCastIterations;              // 40
        hkBool        refreshManifoldInCheckSupport;  // 44
    };
    static_assert(offsetof(ProxyInfo, up) == 0x10, "hkbProxyModifier::ProxyInfo::up offset");
    static_assert(offsetof(ProxyInfo, characterMass) == 0x34, "hkbProxyModifier::ProxyInfo::characterMass offset");
    static_assert(offsetof(ProxyInfo, refreshManifoldInCheckSupport) == 0x44, "hkbProxyModifier::ProxyInfo::refreshManifoldInCheckSupport offset");
    static_assert(sizeof(ProxyInfo) == 0x50, "hkbProxyModifier::ProxyInfo size");

    hkbProxyModifier();  // compared: 0xb148a0
    // Declared only: the table needs it, and its body is another function.
    ~hkbProxyModifier() override;

    ProxyInfo      proxyInfo;                          // 50
    hkVector4      linearVelocity;                     // A0
    float          horizontalGain;                     // B0
    float          verticalGain;                       // B4
    float          maxHorizontalSeparation;            // B8
    float          maxVerticalSeparation;              // BC
    float          verticalDisplacementError;          // C0
    float          verticalDisplacementErrorGain;      // C4
    float          maxVerticalDisplacement;            // C8
    float          minVerticalDisplacement;            // CC
    float          capsuleHeight;                      // D0
    float          capsuleRadius;                      // D4
    float          maxSlopeForRotation;                // D8
    std::uint32_t  collisionFilterInfo;                // DC
    hkEnum8        phantomType;                        // E0
    hkEnum8        linearVelocityMode;                 // E1
    hkBool         ignoreIncomingRotation;             // E2
    hkBool         ignoreCollisionDuringRotation;      // E3
    hkBool         ignoreIncomingTranslation;          // E4
    hkBool         includeDownwardMomentum;            // E5
    hkBool         followWorldFromModel;               // E6
    hkBool         isTouchingGround;                   // E7
    void*          characterProxy;                     // E8
    void*          phantom;                            // F0
    hkRefPtr<void> phantomShape;                       // F8
    hkVector4      horizontalDisplacement;             // 100
    float          verticalDisplacement;               // 110
    float          timestep;                           // 114
    hkBool         previousFrameFollowWorldFromModel;  // 118
};
static_assert(offsetof(hkbProxyModifier, proxyInfo) == 0x50, "hkbProxyModifier::proxyInfo offset");
static_assert(offsetof(hkbProxyModifier, linearVelocity) == 0xA0, "hkbProxyModifier::linearVelocity offset");
static_assert(offsetof(hkbProxyModifier, horizontalGain) == 0xB0, "hkbProxyModifier::horizontalGain offset");
static_assert(offsetof(hkbProxyModifier, verticalGain) == 0xB4, "hkbProxyModifier::verticalGain offset");
static_assert(offsetof(hkbProxyModifier, maxHorizontalSeparation) == 0xB8, "hkbProxyModifier::maxHorizontalSeparation offset");
static_assert(offsetof(hkbProxyModifier, maxVerticalSeparation) == 0xBC, "hkbProxyModifier::maxVerticalSeparation offset");
static_assert(offsetof(hkbProxyModifier, verticalDisplacementError) == 0xC0, "hkbProxyModifier::verticalDisplacementError offset");
static_assert(offsetof(hkbProxyModifier, verticalDisplacementErrorGain) == 0xC4, "hkbProxyModifier::verticalDisplacementErrorGain offset");
static_assert(offsetof(hkbProxyModifier, maxVerticalDisplacement) == 0xC8, "hkbProxyModifier::maxVerticalDisplacement offset");
static_assert(offsetof(hkbProxyModifier, minVerticalDisplacement) == 0xCC, "hkbProxyModifier::minVerticalDisplacement offset");
static_assert(offsetof(hkbProxyModifier, capsuleHeight) == 0xD0, "hkbProxyModifier::capsuleHeight offset");
static_assert(offsetof(hkbProxyModifier, capsuleRadius) == 0xD4, "hkbProxyModifier::capsuleRadius offset");
static_assert(offsetof(hkbProxyModifier, maxSlopeForRotation) == 0xD8, "hkbProxyModifier::maxSlopeForRotation offset");
static_assert(offsetof(hkbProxyModifier, collisionFilterInfo) == 0xDC, "hkbProxyModifier::collisionFilterInfo offset");
static_assert(offsetof(hkbProxyModifier, phantomType) == 0xE0, "hkbProxyModifier::phantomType offset");
static_assert(offsetof(hkbProxyModifier, linearVelocityMode) == 0xE1, "hkbProxyModifier::linearVelocityMode offset");
static_assert(offsetof(hkbProxyModifier, ignoreIncomingRotation) == 0xE2, "hkbProxyModifier::ignoreIncomingRotation offset");
static_assert(offsetof(hkbProxyModifier, ignoreCollisionDuringRotation) == 0xE3, "hkbProxyModifier::ignoreCollisionDuringRotation offset");
static_assert(offsetof(hkbProxyModifier, ignoreIncomingTranslation) == 0xE4, "hkbProxyModifier::ignoreIncomingTranslation offset");
static_assert(offsetof(hkbProxyModifier, includeDownwardMomentum) == 0xE5, "hkbProxyModifier::includeDownwardMomentum offset");
static_assert(offsetof(hkbProxyModifier, followWorldFromModel) == 0xE6, "hkbProxyModifier::followWorldFromModel offset");
static_assert(offsetof(hkbProxyModifier, isTouchingGround) == 0xE7, "hkbProxyModifier::isTouchingGround offset");
static_assert(offsetof(hkbProxyModifier, characterProxy) == 0xE8, "hkbProxyModifier::characterProxy offset");
static_assert(offsetof(hkbProxyModifier, phantom) == 0xF0, "hkbProxyModifier::phantom offset");
static_assert(offsetof(hkbProxyModifier, phantomShape) == 0xF8, "hkbProxyModifier::phantomShape offset");
static_assert(offsetof(hkbProxyModifier, horizontalDisplacement) == 0x100, "hkbProxyModifier::horizontalDisplacement offset");
static_assert(offsetof(hkbProxyModifier, verticalDisplacement) == 0x110, "hkbProxyModifier::verticalDisplacement offset");
static_assert(offsetof(hkbProxyModifier, timestep) == 0x114, "hkbProxyModifier::timestep offset");
static_assert(offsetof(hkbProxyModifier, previousFrameFollowWorldFromModel) == 0x118, "hkbProxyModifier::previousFrameFollowWorldFromModel offset");
static_assert(sizeof(hkbProxyModifier) == 0x120, "hkbProxyModifier size");
