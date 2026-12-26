// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing and its run-time type information; 2013 map names, Fallout 4 PDB names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing; the message stream and the error reporter come from bshavok/hkgpConvexHull_10f36d0.h, whose CheckIndices reports its error in the same way; the constraint data and the allocation come from the headers of the constraint settings.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpConstraintInstance: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner CrashLogger gives the function; declared again because the merged view in hkpPrismaticConstraintData_b4fe00.h has one member and no base class
// owner, data, constraintModifiers, entities, priority, wantRuntime, destructionRemapInfo, listeners, name, internal, uid, hkpConstraintInstance::userData, hkpConstraintOwner, hkpModifierConstraintAtom, hkpConstraintRuntime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ConstraintPriority, kInvalid, kPSI, kLimitedHinge, kRagdoll, hkpConstraintData::ConstraintType, hkpConstraintData::GetType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpConstraintData_bac890: STANDIN GUESS(low); hkpConstraintData with its virtual functions
// Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A: GUESS(low); virtual functions that are not used here
// hkpConstraintInstance::Functionbac890: GUESS(low); a placeholder, CrashLogger has only a numbered name
// hkpLimitedHingeConstraintData_bac890: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); hkpLimitedHingeConstraintData with the constructor that CrashLogger names
// SetMotor, SetMotorEnabled, SetMotorsEnabled_b65880, CopyLimitedHingeAtoms_bad9d0, CopyRagdollAtoms_bada00: GUESS(low); named after what they do
// hkStringPtr_bac890, GetText, Assign, textAndFlag: STANDIN GUESS(low); a view of hkStringPtr
// g_text19fb610, g_text19fb630, g_text19fb680, g_sourceFile19fb650, kMessageWarning, kNoMotorId, a_motor, a_enabled, a_runtime, a_data, a_source, a_target, a_text, a_entityA, a_entityB, a_priority, a_size, a_object: GUESS(low)
// source, entityA, entityB, instance, hinge, ragdoll, text, stream: GUESS(low)
// hkBool, hkpConstraintData, hkpLimitedHingeConstraintData, hkpRagdollConstraintData, AllocateHavokObject, FreeHavokObject: from the included headers, labelled there
// hkErrStream, hkOstream::operator<<, g_hkError, hkError::Message: from bshavok/hkgpConvexHull_10f36d0.h and the bhkRigidBody.h it includes, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkBool.h"
#include "hkLimitedHingeConstraintCinfo_108f5e0.h"
#include "hkRagdollConstraintCinfo_10b8d40.h"
#include "hkgpConvexHull_10f36d0.h"

// The two texts around the constraint's name, the second message, and the name of the source file they are reported for.
extern const char g_text19fb610[];        // 0x19fb610
extern const char g_text19fb630[];        // 0x19fb630
extern const char g_text19fb680[];        // 0x19fb680
extern const char g_sourceFile19fb650[];  // 0x19fb650

// guess: the message kind of a warning
constexpr std::int32_t kMessageWarning = 1;

// The number both warnings are reported under.
constexpr std::int32_t kNoMotorId = static_cast<std::int32_t>(0xABBA1B34);

class hkpConstraintOwner;
class hkpModifierConstraintAtom;
class hkpConstraintRuntime;

// The merged hkpConstraintData (hkConstraintCinfo.h) declares none of the virtual functions, so they are added here.
class hkpConstraintData_bac890 : public hkpConstraintData
{
public:
    enum ConstraintType
    {
        kLimitedHinge = 2,
        kRagdoll = 7
    };

    virtual void         Slot03();         // 03
    virtual void         Slot04();         // 04
    virtual void         Slot05();         // 05
    virtual void         Slot06();         // 06
    virtual void         Slot07();         // 07
    virtual void         Slot08();         // 08
    virtual void         Slot09();         // 09
    virtual void         Slot0A();         // 0A
    virtual std::int32_t GetType() const;  // 0B
};

// The merged hkpLimitedHingeConstraintData has no constructor and none of the functions called here.
class hkpLimitedHingeConstraintData_bac890 : public hkpLimitedHingeConstraintData
{
public:
    hkpLimitedHingeConstraintData_bac890();  // callee at 0xb64410

    void SetMotor(hkpConstraintMotor* a_motor);                               // callee at 0xb64ca0, compared as Ownerb64ca0::Functionb64ca0
    void SetMotorEnabled(hkpConstraintRuntime* a_runtime, hkBool a_enabled);  // callee at 0xb64c60, compared as RangeOperations::SetToggle_b64c60
};
static_assert(sizeof(hkpLimitedHingeConstraintData_bac890) == 0x110, "hkpLimitedHingeConstraintData size");

// Switches the motors of a ragdoll constraint on or off.
void SetMotorsEnabled_b65880(hkpRagdollConstraintData* a_data, hkpConstraintRuntime* a_runtime, hkBool a_enabled);  // callee at 0xb65880, compared as EntryChecks::SwitchAndClear_b65880

// Copy the parts a constraint is built from, from the first one's transforms on; the motors get a reference.
void CopyLimitedHingeAtoms_bad9d0(const hkpSetLocalTransformsConstraintAtom* a_source, hkpSetLocalTransformsConstraintAtom* a_target);  // callee at 0xbad9d0, compared as Objbad9d0::Functionbad9d0
void CopyRagdollAtoms_bada00(const hkpSetLocalTransformsConstraintAtom* a_source, hkpSetLocalTransformsConstraintAtom* a_target);      // callee at 0xbada00

// Havok's string; the lowest bit of the pointer says who owns the text. The hkStringPtr that the included
// headers bring has neither of the functions, and the merged hkStringPtr_aa77f0.h cannot stand next to it.
class hkStringPtr_bac890
{
public:
    void Assign(const char* a_text);  // callee at 0xaa77f0, compared as hkStringPtr::ctor_1409cb860

    // The text without the flag bit.
    const char* GetText() const { return reinterpret_cast<const char*>(textAndFlag & ~static_cast<std::uintptr_t>(1)); }

    std::uintptr_t textAndFlag;  // 00
};
static_assert(sizeof(hkStringPtr_bac890) == 0x8, "hkStringPtr size");

class hkpConstraintInstance : public hkReferencedObject
{
public:
    enum ConstraintPriority
    {
        kInvalid = 0,
        kPSI = 1
    };

    // The class allocator; the block records its own size.
    static void* operator new(std::size_t a_size) { return AllocateHavokObject(a_size); }
    // Gives the block back.
    static void operator delete(void* a_object, std::size_t a_size) { FreeHavokObject(a_object, a_size); }

    hkpConstraintInstance(hkpEntity* a_entityA, hkpEntity* a_entityB, hkpConstraintData* a_data, ConstraintPriority a_priority);  // callee at 0xb63680

    hkpConstraintInstance* Functionbac890(hkpConstraintMotor* a_motor, hkBool a_enabled) const;  // compared: 0xbac890

    hkpConstraintOwner*        owner;                 // 10
    hkpConstraintData_bac890*  data;                  // 18
    hkpModifierConstraintAtom* constraintModifiers;   // 20
    hkpEntity*                 entities[2];           // 28
    std::uint8_t               priority;              // 38
    hkBool                     wantRuntime;           // 39
    std::uint8_t               destructionRemapInfo;  // 3A
    std::uint64_t              listeners[2];          // 40
    hkStringPtr_bac890         name;                  // 50
    std::uint64_t              userData;              // 58
    void*                      internal;              // 60
    std::uint32_t              uid;                   // 68
};
static_assert(offsetof(hkpConstraintInstance, data) == 0x18, "hkpConstraintInstance::data offset");
static_assert(offsetof(hkpConstraintInstance, entities) == 0x28, "hkpConstraintInstance::entities offset");
static_assert(offsetof(hkpConstraintInstance, priority) == 0x38, "hkpConstraintInstance::priority offset");
static_assert(offsetof(hkpConstraintInstance, name) == 0x50, "hkpConstraintInstance::name offset");
static_assert(sizeof(hkpConstraintInstance) == 0x70, "hkpConstraintInstance size");
