// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// worldCinfo, systems, gravity, broadPhaseQuerySize, contactRestingVelocity, broadPhaseBorderBehaviour, mtPostponeAndSortBroadPhaseBorderCallbacks, broadPhaseWorldAabb, useKdTree, useMultipleTree, treeUpdateType, autoUpdateKdTree, collisionTolerance, collisionFilter, convexListFilter, expectedMaxLinearVelocity, sizeOfToiEventQueue, expectedMinPsiDeltaTime, memoryWatchDog, broadPhaseNumMarkers, contactPointGeneration, allowToSkipConfirmedCallbacks, useHybridBroadphase, solverTau: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// solverDamp, solverIterations, solverMicrosteps, maxConstraintViolation, forceCoherentConstraintOrderingInSolver, snapCollisionToConvexEdgeThreshold, snapCollisionToConcaveEdgeThreshold, enableToiWeldRejection, enableDeprecatedWelding, iterativeLinearCastEarlyOutDistance, iterativeLinearCastMaxIterations, deactivationNumInactiveFramesSelectFlag0, deactivationNumInactiveFramesSelectFlag1, deactivationIntegrateCounter, shouldActivateOnRigidBodyTransformChange, deactivationReferenceDistance, toiCollisionResponseRotateNormal, maxSectorsPerMidphaseCollideTask, maxSectorsPerNarrowphaseCollideTask, processToisMultithreaded, maxEntriesPerToiMidphaseCollideTask, maxEntriesPerToiNarrowphaseCollideTask, maxNumToiCollisionPairsSinglethreaded, numToisTillAllowedPenetrationSimplifiedToi: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// numToisTillAllowedPenetrationToi, numToisTillAllowedPenetrationToiHigher, numToisTillAllowedPenetrationToiForced, enableDeactivation, simulationType, enableSimulationIslands, minDesiredIslandSize, processActionsInSingleThread, allowIntegrationOfIslandsWithoutConstraintsInASeparateJob, frameMarkerPsiSnap, fireCollisionCallbacks: OBSERVED; names, offsets and kinds as in the class descriptions in the image
// hkpPhysicsData, hkpWorldCinfo: EXE_RTTI
// ContactSaver, saveContacts, populateFromWorld, a_world, a_saveContacts, a_system, system, saver, unk00, unk08: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpCollisionCallbackUtil_b5c5c0.h"
#include "bshavok/hkpPhysicsSystemWithContacts_ba6510.h"

// The settings a world is made with.
class hkpWorldCinfo : public hkReferencedObject
{
public:
    hkpWorldCinfo();  // callee at 0xb4dfa0

    hkVector4           gravity;                                                    // 10
    std::int32_t        broadPhaseQuerySize;                                        // 20
    float               contactRestingVelocity;                                     // 24
    std::int8_t         broadPhaseBorderBehaviour;                                  // 28
    hkBool              mtPostponeAndSortBroadPhaseBorderCallbacks;                 // 29
    hkAabb              broadPhaseWorldAabb;                                        // 30
    hkBool              useKdTree;                                                  // 50
    hkBool              useMultipleTree;                                            // 51
    std::int8_t         treeUpdateType;                                             // 52
    hkBool              autoUpdateKdTree;                                           // 53
    float               collisionTolerance;                                         // 54
    hkReferencedObject* collisionFilter;                                            // 58
    hkReferencedObject* convexListFilter;                                           // 60
    float               expectedMaxLinearVelocity;                                  // 68
    std::int32_t        sizeOfToiEventQueue;                                        // 6C
    float               expectedMinPsiDeltaTime;                                    // 70
    hkReferencedObject* memoryWatchDog;                                             // 78
    std::int32_t        broadPhaseNumMarkers;                                       // 80
    std::int8_t         contactPointGeneration;                                     // 84
    hkBool              allowToSkipConfirmedCallbacks;                              // 85
    hkBool              useHybridBroadphase;                                        // 86
    float               solverTau;                                                  // 88
    float               solverDamp;                                                 // 8C
    std::int32_t        solverIterations;                                           // 90
    std::int32_t        solverMicrosteps;                                           // 94
    float               maxConstraintViolation;                                     // 98
    hkBool              forceCoherentConstraintOrderingInSolver;                    // 9C
    float               snapCollisionToConvexEdgeThreshold;                         // A0
    float               snapCollisionToConcaveEdgeThreshold;                        // A4
    hkBool              enableToiWeldRejection;                                     // A8
    hkBool              enableDeprecatedWelding;                                    // A9
    float               iterativeLinearCastEarlyOutDistance;                        // AC
    std::int32_t        iterativeLinearCastMaxIterations;                           // B0
    std::uint8_t        deactivationNumInactiveFramesSelectFlag0;                   // B4
    std::uint8_t        deactivationNumInactiveFramesSelectFlag1;                   // B5
    std::uint8_t        deactivationIntegrateCounter;                               // B6
    hkBool              shouldActivateOnRigidBodyTransformChange;                   // B7
    float               deactivationReferenceDistance;                              // B8
    float               toiCollisionResponseRotateNormal;                           // BC
    std::int32_t        maxSectorsPerMidphaseCollideTask;                           // C0
    std::int32_t        maxSectorsPerNarrowphaseCollideTask;                        // C4
    hkBool              processToisMultithreaded;                                   // C8
    std::int32_t        maxEntriesPerToiMidphaseCollideTask;                        // CC
    std::int32_t        maxEntriesPerToiNarrowphaseCollideTask;                     // D0
    std::int32_t        maxNumToiCollisionPairsSinglethreaded;                      // D4
    float               numToisTillAllowedPenetrationSimplifiedToi;                 // D8
    float               numToisTillAllowedPenetrationToi;                           // DC
    float               numToisTillAllowedPenetrationToiHigher;                     // E0
    float               numToisTillAllowedPenetrationToiForced;                     // E4
    hkBool              enableDeactivation;                                         // E8
    std::int8_t         simulationType;                                             // E9
    hkBool              enableSimulationIslands;                                    // EA
    std::uint32_t       minDesiredIslandSize;                                       // EC
    hkBool              processActionsInSingleThread;                               // F0
    hkBool              allowIntegrationOfIslandsWithoutConstraintsInASeparateJob;  // F1
    float               frameMarkerPsiSnap;                                         // F4
    hkBool              fireCollisionCallbacks;                                     // F8
};
static_assert(sizeof(hkpWorldCinfo) == 0x100, "hkpWorldCinfo size");

// Says which contact points are saved.
struct ContactSaver
{
    ContactSaver() :
        unk00(false),
        unk08(nullptr)
    {}

    void saveContacts(const hkpWorld* a_world, hkpPhysicsSystemWithContacts* a_system);  // callee at 0xba9390

    hkBool unk00;  // 00
    void*  unk08;  // 08
};

// Everything that is needed to make a world again.
class hkpPhysicsData : public hkReferencedObject
{
public:
    void populateFromWorld(const hkpWorld* a_world, bool a_saveContacts);

    hkpWorldCinfo*             worldCinfo;  // 10
    hkArray<hkpPhysicsSystem*> systems;     // 18
};
