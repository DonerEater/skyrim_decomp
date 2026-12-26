// Source exposure: mixed (CrashLogger PDB names and community declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the class layouts follow CommonLibSSE-NG, and the owner class and the timed call follow FreeFunction_b872a0 (reconstruction/bshavok/FreeFunction_b872a0.cpp) in merged pull request 4108 (contrib/batch-55, commit 37670cbba4, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionb87570, Functionb830f0: GUESS(low); placeholder names
// hkpConstraintOwner, AddConstraintToCriticalLockedIsland, RemoveConstraintFromCriticalLockedIsland, AddCallbackRequest, CheckAccessRW: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintAtom, AtomType, kModifier_IgnoreConstraint: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the enumerator the code passes is declared
// hkpConstraintData, SetMaxLinearImpulse, GetMaxLinearImpulse, SetSolvingMethod, GetInertiaStabilizationFactor, SetInertiaStabilizationFactor, SetBodyToNotify, GetNotifiedBodyIndex, IsValid, GetType, GetRuntimeInfo: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the unused result and enumeration types are plain integers here
// a_maxImpulse, a_method, a_bodyIdx: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_factor, a_withRuntime, a_info: GUESS(low)
// RuntimeInfo, sizeOfExternalRuntime, numSolverResults: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkConstraintInternal, constraint, entities, atoms, atomsSize, callbackRequest, sizeOfSchemas, numSolverElemTemps, whoIsMaster, isNormalType, runtime: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintInstance, owner, data, constraintModifiers, priority, wantRuntime, destructionRemapInfo, listeners, name, userData, internal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the listeners and the name are plain words here
// hkpConstraintRuntime, hkpEntity, hkpModifierConstraintAtom, a_constraint, a_request: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the classes are only named
// hkpSolverResults, impulse, hkpSolverResults::data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_owner, a_type, results, info, i: GUESS(low)
// g_timerName19f64e8, g_timerEnd: GUESS(low); strings in the image, named by address
// hkReferencedObject, hkTimerSplitList: from bshavok/hkpWorld_b5a190.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpWorld_b5a190.h"

extern const char g_timerName19f64e8[];
extern const char g_timerEnd[];

class hkpConstraintInstance;
class hkpConstraintRuntime;
class hkpEntity;
struct hkpModifierConstraintAtom;

struct hkpConstraintAtom
{
    enum AtomType
    {
        kModifier_IgnoreConstraint = 0x1E,
    };
};

// What the solver found for one row of a constraint.
class hkpSolverResults
{
public:
    float impulse;  // 00
    float data;     // 04
};
static_assert(sizeof(hkpSolverResults) == 0x8, "hkpSolverResults size");

class hkpConstraintOwner : public hkReferencedObject
{
public:
    virtual void AddConstraintToCriticalLockedIsland(hkpConstraintInstance* a_constraint);         // slot 0x3
    virtual void RemoveConstraintFromCriticalLockedIsland(hkpConstraintInstance* a_constraint);    // slot 0x4
    virtual void AddCallbackRequest(hkpConstraintInstance* a_constraint, std::int32_t a_request);  // slot 0x5
    virtual void CheckAccessRW();                                                                  // slot 0x6
};

class hkpConstraintData : public hkReferencedObject
{
public:
    struct RuntimeInfo
    {
        std::int32_t sizeOfExternalRuntime;  // 00
        std::int32_t numSolverResults;       // 04
    };

    virtual void         SetMaxLinearImpulse(float a_maxImpulse);                          // slot 0x3
    virtual float        GetMaxLinearImpulse() const;                                      // slot 0x4
    virtual void         SetSolvingMethod(std::int32_t a_method);                          // slot 0x5
    virtual std::int32_t GetInertiaStabilizationFactor(float& a_factor) const;             // slot 0x6
    virtual std::int32_t SetInertiaStabilizationFactor(float a_factor);                    // slot 0x7
    virtual void         SetBodyToNotify(std::int32_t a_bodyIdx);                          // slot 0x8
    virtual std::uint8_t GetNotifiedBodyIndex() const;                                     // slot 0x9
    virtual bool         IsValid() const;                                                  // slot 0xA
    virtual std::int32_t GetType() const;                                                  // slot 0xB
    virtual void         GetRuntimeInfo(bool a_withRuntime, RuntimeInfo& a_info) const;    // slot 0xC
};

// What a world keeps for a constraint that was added to it.
struct hkConstraintInternal
{
    hkpConstraintInstance* constraint;          // 00
    hkpEntity*             entities[2];         // 08
    hkpConstraintAtom*     atoms;               // 18
    std::uint16_t          atomsSize;           // 20
    std::uint8_t           callbackRequest;     // 22
    std::uint8_t           priority;            // 23
    std::uint16_t          sizeOfSchemas;       // 24
    std::uint16_t          numSolverResults;    // 26
    std::uint16_t          numSolverElemTemps;  // 28
    std::uint8_t           whoIsMaster;         // 2A
    bool                   isNormalType;        // 2B
    hkpConstraintRuntime*  runtime;             // 30
};
static_assert(offsetof(hkConstraintInternal, runtime) == 0x30, "hkConstraintInternal::runtime offset");

class hkpConstraintInstance : public hkReferencedObject
{
public:
    hkpConstraintOwner*        owner;                 // 10
    hkpConstraintData*         data;                  // 18
    hkpModifierConstraintAtom* constraintModifiers;   // 20
    hkpEntity*                 entities[2];           // 28
    std::uint8_t               priority;              // 38
    bool                       wantRuntime;           // 39
    std::uint8_t               destructionRemapInfo;  // 3A
    std::uint64_t              listeners[2];          // 40
    std::uint64_t              name;                  // 50
    std::uint64_t              userData;              // 58
    hkConstraintInternal*      internal;              // 60
};
static_assert(offsetof(hkpConstraintInstance, data) == 0x18, "hkpConstraintInstance::data offset");
static_assert(offsetof(hkpConstraintInstance, internal) == 0x60, "hkpConstraintInstance::internal offset");

// callee at 0xb830f0; a guess: removes the modifier of the given type from the constraint
void Functionb830f0(hkpConstraintInstance* a_constraint, hkpConstraintOwner& a_owner, hkpConstraintAtom::AtomType a_type);

void Functionb87570(hkpConstraintInstance* a_constraint, hkpConstraintOwner& a_owner);
