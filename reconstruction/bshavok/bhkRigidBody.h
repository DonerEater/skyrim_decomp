// Source exposure: mixed (community headers; CrashLogger PDB names and layout; sibling-build symbol names; a sibling body named below, found by the origin check after drafting; the pinned image listing and its RTTI; sibling sources through the included shared headers).
// Code origin: original, from the pinned image listing and its virtual tables; declarations cut down from the community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d70000_1_f4.cpp:24 (similar body: CFilter::GetLayer, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// bhkRigidBody, bhkRigidBody::SetLinearVelocity, bhkRigidBody::SetAngularVelocity, bhkRigidBody::SetLinearImpulse, bhkRigidBody::SetAngularImpulse: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject, bhkSerializable, bhkWorldObject, bhkEntity, hkpMotion, hkpRigidBody: EXE_RTTI
// bhkRigidBody::GetPosition, bhkRigidBody::GetRotation, bhkRigidBody::SetPosition, bhkRigidBody::SetRotation, bhkRigidBody::SetPositionAndRotation, bhkRigidBody::GetCenterOfMassLocal, bhkRigidBody::GetCenterOfMassWorld, bhkRigidBody::GetTransform, bhkRigidBody::GetAabbWorldspace, bhkRigidBody::Unk_30: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject::SetReferencedObject, bhkRefObject::AdjustRefCount, referencedObject, bhkSerializable::GetWorld1, bhkSerializable::GetWorld2, bhkSerializable::MoveToWorld, bhkSerializable::RemoveFromCurrentWorld, bhkWorldObject::GetWorld1, bhkWorldObject::GetWorld2, bhkWorldObject::Unk_32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpMotion::SetMass, hkpMotion::SetMassInv, hkpMotion::SetPosition, hkpMotion::SetRotation, hkpMotion::SetPositionAndRotation, hkpMotion::SetTransform, hkpMotion::SetLinearVelocity, hkpMotion::SetAngularVelocity, hkpMotion::ApplyLinearImpulse, hkpMotion::ApplyPointImpulse, hkpMotion::ApplyAngularImpulse, hkMotionState, hkpMaterial, hkQuaternion, hkMatrix3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpShape::GetAabbImpl, hkpEntity::material: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ahkpWorld, ahkpWorld::userData, hkpRigidBody::activate, hkpRigidBody::setPosition, hkpRigidBody::setRotation, hkpRigidBody::setPositionAndRotation: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkWorld, LockForRead, UnlockForRead, LockForWrite, UnlockForWrite, bhkRigidBody::SetHavokAssertState, bhkConstraint: SYMBOLS(tesv-2013-map)
// hkpShape, hkError, hkAabb, hkTransform: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial declarations
// hkError::Message, hkError::SetEnabled, hkError::IsEnabled, hkError::EnableAll, hkError::Unk_07, hkError::Unk_08, g_hkError, bhkCinfo, cinfo, WorldLock, WorldLockMode, kRead, kWrite, kReleased, bhkConstraintArray, constraints, CopyVector, GetHavokBody, GetCollidable, GetRigidMotion, DecRefCount, IncRefCount: GUESS(low)
// bhkWorldObject::unk20, bhkWorldObject::unk22, bhkWorldObject::unk24: GUESS(low)
// bhkRigidBody::Unk_2F, bhkRigidBody::Unk_32: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBody::Function105ca70, bhkRigidBody::Function105ca20, hkMatrix3::SetIdentity, bhkConstraintArray::Clear, bhkRigidBodyCinfo::rigidBody: GUESS(low)
// hkpRigidBody::WakeAndSetLinearVelocity, hkpRigidBody::WakeAndSetAngularVelocity, hkpRigidBody::WakeAndApplyLinearImpulse, hkpRigidBody::WakeAndApplyAngularImpulse: GUESS(low)
// hkpEntity, hkpEntity::motion, hkpMotion::type, hkMotionState::transform: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBody::LoadBinary, bhkRigidBody::LinkObject, bhkRigidBody::SaveBinary, bhkRigidBody::CreateClone, bhkRigidBody::RemoveFromCurrentWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRigidBody::AddActCon, bhkSerializable::CloneCritLock, bhkSerializable::CloneCritUnlock, bhkWorldObject::CopyMembers, bhkWorldObject::CopyCinfo: SYMBOLS(tesv-2013-map)
// bhkWorldObject::UpdateCollisionFilter, bhkWorldObject::SetCollisionFilter, CFilter::IsBit13Set, CFilter::SetBit13, bhkRigidBodyCinfo::ApplyScale, bhkRigidBodyCinfo::SwapEndian: GUESS(low)
// hkpMotion::GetMass, hkpEntity::RemoveContactListener: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpRigidBody::sub_140A6EB10, limitContactImpulseUtilAndFlag, damageMultiplier, breakableBody, hkpBreakableBody, solverData, storageIndex, constraintsMaster, hkConstraintInternal, constraintsSlave, hkpConstraintInstance, constraintRuntime, simulationIsland, hkpSimulationIsland, uid, spuCollisionCallback, SpuCollisionCallback, util, hkSpuCollisionCallbackUtil, capacity, eventFilter, userFilter, actions, hkpAction, extendedListeners, ExtendedListeners, npData, hkpEntity::contactPointCallbackDelay, hkpEntity::autoRemoveLevel, hkpEntity::responseModifierFlags, hkpEntity::numShapeKeysInContactPointProperties: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpMaxSizeMotion: EXE_RTTI; the image's type records put hkpKeyframedRigidMotion between it and hkpMotion, which is left out here
// hkHalf, UpperHalfToFloat: declared and labelled in the included hkHalf.h
// hkpMaterial::hkpMaterial, hkpMotion::unk134, hkpEntity::unkEC, hkpEntity::unk13B, hkpEntity::unk2C4, hkpEntity::unk2C8, a_shape: GUESS(low)
// hkpShape::userData, hkpShape::type, hkpShapeContainer, hkpShapeContainer::GetNumChildShapes, hkpShapeCollection, hkpEntity::localFrame, hkpEntity::contactListeners, hkpContactListener, hkpEntityListener, NiStream::SaveLinkID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpEntity::GetEntityListeners, hkpEntity::RemoveEntityListener, a_listener, hkpEntity::unkDC, hkpRigidBody::SetMass, hkpRigidBody::GetCinfo, NiStream::GetNumberOfLinkIDs, NiStream::GetObjectFromLinkID, NiStream::Functionee51a0, saveLittleEndian, sourceIsLittleEndian, ReadValue, WriteValue: GUESS(low)
// bhkRigidBody::Unk_2B, bhkRigidBody::Unk_2D, bhkRigidBody::Unk_2E, bhkRigidBody::MoveToWorld, bhkSerializable::Unk_2B, bhkSerializable::Unk_2C, bhkSerializable::Unk_2D, bhkSerializable::Unk_2E, bhkSerializable::Unk_2F, bhkSerializable::Unk_31: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkRefObject::bhkRefObject, bhkSerializable::bhkSerializable, bhkConstraint::bhkConstraint, bhkConstraint::CopyMembers, bhkConstraint::CopyConstraintCinfo, bhkConstraint::objectCount: GUESS(low)
// bhkCinfoArray, bhkCinfoArray::Release, bhkCinfoArray::FreeElements, hkByteEnum, bhkCinfo, bhkCinfoProperty, bhkWorldObjectCinfo, bhkEntityCinfo, bhkRigidBodyCinfo, HavokBodySettings: GUESS(low); "Cinfo" as in CopyCinfo of the 2013 map
// BodyMotionType and its enumerators: GUESS(low); prefixed forms of the enumerators CommonLibSSE-NG (MIT) lists in hkpMotion::MotionType
// ContactResponse and its enumerators: GUESS(low); prefixed forms of hkpMaterial::ResponseType in CommonLibSSE-NG (MIT)
// HavokBodySettings::contactPointCallbackDelay, HavokBodySettings::autoRemoveLevel, HavokBodySettings::responseModifierFlags, HavokBodySettings::numShapeKeysInContactPointProperties: GUESS(low); the settings that end up in the hkpEntity members CommonLibSSE-NG (MIT) names so
// collisionFilterInfo, allowedPenetrationDepth, forceCollideOntoPpu, enableDeactivation: GUESS(low); as hkpCollidable, its broad phase handle and hkpWorldCinfo are named in CommonLibSSE-NG (MIT)
// inertiaLocal, position, rotation, centerOfMass, mass, shape, solverSetting, SolverSetting, kSolverSettingDefault, collisionQuality, CollisionQuality, kQualityUnset, kQualityStatic, kQualityCheap, kQualityContinuous: GUESS(low)
// responseType, linearDamping, angularDamping, timeFactor, maxLinearVelocity, maxAngularVelocity, linearVelocity, angularVelocity, gravityFactor, friction, restitution, rollingFrictionMultiplier: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpMotion::GetInertiaLocal, hkpMotion::GetInertiaWorld, hkpMotion::SetInertiaLocal, hkpMotion::SetInertiaInvLocal, hkpMotion::GetInertiaInvLocal, hkpMotion::GetInertiaInvWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpMotion::SetCenterOfMassInLocal, hkpMotion::GetProjectedPointVelocity, hkpMotion::ApplyForce, hkpMotion::ApplyTorque, hkpMotion::GetMotionStateAndVelocitiesAndDeactivationType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// deactivationIntegrateCounter, deactivationNumInactiveFrames, motionState, inertiaAndMassInv, deactivationRefPosition, deactivationRefOrientation, savedMotion, savedQualityTypeIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// centerOfMass0, centerOfMass1, rotation0, rotation1, centerOfMassLocal: CRASHLOGGER_PDB(59818@2026.10.24); hkSweptTransform
// deltaAngle, objectRadius, deactivationClass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBinaryStream, NiBinaryStream::ReadFn, NiBinaryStream::WriteFn, NiStream, iStr, oStr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// absoluteCurrentPos, readFn, writeFn, hkpMotion::ApplyForceAtPoint: GUESS(low)
// NiBinaryStream::Read, bsVersion, fileName, hkpRigidBody::GetStoredMotion: GUESS(low)
// hkpRigidBody::removeReference: SYMBOLS(tesv-2013-map)
// CFilter, CFilter::GetLayer: SYMBOLS(tesv-2013-map)
// GetCollisionFilter, GetFilterLayer, IsKeptOutOfWorld, IsInWorld, IsMoving, IsMovingMotionType, GetCollidableRW, AddConstraintsToWorld: GUESS(low)
// bhkWorld::Slot32, bhkWorld::Slot33, bhkWorld::Slot34, bhkWorld::AddSceneObject, a_object, a_arg2, a_arg3, a_filter, a_arg5: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

#include "../bscore/BSTArray.h"
#include "../bscore/MemoryManager.h"
#include "../gamebryo/nimain/NiObject.h"
#include "../leaves/VectorTransforms.h"
#include "../unmapped/support/NiPointer.h"
#include "hkAabb.h"
#include "hkContainerHeapAllocator.h"
#include "hkHalf.h"
#include "hkArray.h"
#include "hkSmallArray.h"
#include "hkVector4.h"
#include "hkpWorldObject_b5dc00.h"

class bhkWorld;
class NiAVObject;
class ahkpWorld;
class hkMatrix3;
struct bhkWorldObjectCinfo;
class hkpShape;

// The settings record a serializable object is built from; each class has its own, so this is only its base.
struct bhkCinfo;
struct hkConstraintCinfo;

// Copies all four lanes in one move.
inline void CopyVector(hkVector4& a_out, const hkVector4& a_in)
{
    reinterpret_cast<__m128&>(a_out.quad) = reinterpret_cast<const __m128&>(a_in.quad);
}

struct hkQuaternion
{
    hkVector4 vec;  // 00
};
static_assert(sizeof(hkQuaternion) == 0x10, "hkQuaternion size");

// Rotation rows and an origin, as the shared transform helpers take them.
struct hkTransform : TransformData::Frame
{
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

class hkpShape : public hkReferencedObject
{
public:
    virtual float GetMaximumProjection(const hkVector4& a_direction) const;                                   // 03
    virtual const void* GetContainer() const;                                                                 // 04
    virtual bool IsConvex() const;                                                                            // 05
    virtual std::int32_t CalcSizeForSpu(const void* a_input, std::int32_t a_spuBufferSizeLeft) const;         // 06
    virtual void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const = 0;  // 07

    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
    std::uint32_t unk1C;     // 1C
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

class hkpShapeContainer
{
public:
    virtual ~hkpShapeContainer();                    // 00
    virtual std::int32_t GetNumChildShapes() const;  // 01
};

// A shape made of child shapes; list shapes are of this kind.
class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
};

// An array that is empty when built and hands its storage back to the container heap when destroyed.
template <class T>
struct bhkCinfoArray : hkArray<T>
{
    bhkCinfoArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    ~bhkCinfoArray() { Release(); }

    // Empties the array and gives its storage back.
    // noexcept: the unwind tables of the callers end an exception from the allocator call in a terminate state.
    void Release() noexcept
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            FreeElements(this->_data, this->_capacityAndFlags & 0x3FFFFFFF);
        }
        this->_data = nullptr;
        this->_capacityAndFlags = static_cast<std::int32_t>(0x80000000);
    }

    static void FreeElements(T* a_data, std::int32_t a_count)
    {
        hkContainerHeapAllocator::getAllocator().BufFree(a_data, a_count * static_cast<int>(sizeof(T)));
    }
};

// Havok's motion types; the numbering of the current format.
enum BodyMotionType
{
    kMotionInvalid = 0,
    kMotionDynamic = 1,
    kMotionSphereInertia = 2,
    kMotionBoxInertia = 3,
    kMotionKeyframed = 4,
    kMotionFixed = 5,
    kMotionThinBoxInertia = 6,
    kMotionCharacter = 7,
    kMotionTotal = 8,
};

// An enumeration kept in one byte.
template <class E>
struct hkByteEnum
{
    hkByteEnum() = default;
    hkByteEnum(E a_value) : value(static_cast<std::int8_t>(a_value)) {}
    operator E() const { return static_cast<E>(value); }

    std::int8_t value;
};

enum ContactResponse
{
    kResponseInvalid = 0,
    kResponseSimpleContact = 1,
};

// A one-byte solver setting; only the value a new record starts with is known.
enum SolverSetting
{
    kSolverSettingDefault = 2,
};

// How carefully Havok checks a body's collisions; named after what the wrapper uses each value for.
enum CollisionQuality
{
    kQualityUnset = -1,
    kQualityStatic = 0,
    kQualityCheap = 2,
    kQualityContinuous = 4,
};

class hkMatrix3
{
public:
    void SetIdentity()
    {
        _mm_store_ps(columns[0].quad, _mm_setzero_ps());  // Havok vectors are four-float SSE values
        _mm_store_ps(columns[1].quad, _mm_setzero_ps());  // Havok vectors are four-float SSE values
        _mm_store_ps(columns[2].quad, _mm_setzero_ps());  // Havok vectors are four-float SSE values
        columns[0].quad[0] = 1.0f;
        columns[1].quad[1] = 1.0f;
        columns[2].quad[2] = 1.0f;
    }

    hkVector4 columns[3];  // 00
};
static_assert(sizeof(hkMatrix3) == 0x30, "hkMatrix3 size");

// What Havok needs to build a rigid body, in the current format.
struct HavokBodySettings
{
    HavokBodySettings();  // callee at 0xb69bd0, not compared

    std::uint32_t                         collisionFilterInfo;                   // 00
    hkpShape*                             shape;                                 // 08
    void*                                 localFrame;                            // 10
    hkByteEnum<ContactResponse>      responseType;                     // 18
    std::uint16_t                         contactPointCallbackDelay;             // 1A
    hkVector4                             position;                              // 20
    hkQuaternion                          rotation;                              // 30
    hkVector4                             linearVelocity;                        // 40
    hkVector4                             angularVelocity;                       // 50
    hkMatrix3                             inertiaLocal;                         // 60
    hkVector4                             centerOfMass;                          // 90
    float                                 mass;                                  // A0
    float                                 linearDamping;                         // A4
    float                                 angularDamping;                        // A8
    float                                 timeFactor;                            // AC
    float                                 gravityFactor;                         // B0
    float                                 friction;                              // B4
    float                                 rollingFrictionMultiplier;             // B8
    float                                 restitution;                           // BC
    float                                 maxLinearVelocity;                     // C0
    float                                 maxAngularVelocity;                    // C4
    float                                 allowedPenetrationDepth;               // C8
    hkByteEnum<BodyMotionType>             motionType;                            // CC
    bool                                  enableDeactivation;                    // CD
    hkByteEnum<SolverSetting>             solverSetting;                    // CE
    hkByteEnum<CollisionQuality>  collisionQuality;                           // CF
    std::int8_t                           autoRemoveLevel;                       // D0
    std::uint8_t                          responseModifierFlags;                 // D1
    std::int8_t                           numShapeKeysInContactPointProperties;  // D2
    bool                                  forceCollideOntoPpu;                   // D3
};
static_assert(sizeof(HavokBodySettings) == 0xE0, "HavokBodySettings size");

struct bhkCinfoProperty
{
    std::uint64_t unk00;  // 00
};

// The common base of the settings records; it is empty.
struct bhkCinfo
{
};

// What every world object keeps from the file before its Havok body exists.
struct bhkWorldObjectCinfo : bhkCinfo
{
    bhkWorldObjectCinfo()
    {
        collisionFilterInfo = 0;
        shape = nullptr;
        unk10 = 1;
    }

    std::uint32_t                  collisionFilterInfo;  // 00
    hkpShape*                      shape;                // 08
    std::uint8_t                   unk10;                // 10
    bhkCinfoArray<bhkCinfoProperty> properties;           // 18
};
static_assert(sizeof(bhkWorldObjectCinfo) == 0x28, "bhkWorldObjectCinfo size");

struct bhkEntityCinfo : bhkWorldObjectCinfo
{
    bhkEntityCinfo() : responseType(kResponseSimpleContact), contactPointCallbackDelay(0xFFFF) {}

    hkByteEnum<ContactResponse> responseType;          // 28
    std::uint16_t                    contactPointCallbackDelay;  // 2A
};
static_assert(sizeof(bhkEntityCinfo) == 0x30, "bhkEntityCinfo size");

// A collision filter word; the low seven bits are the layer.
struct CFilter
{
    CFilter() : filter(0) {}

    std::uint32_t GetLayer() const { return filter & 0x7F; }
    bool          IsBit13Set() const { return ((filter >> 13) & 1) != 0; }
    void          SetBit13() { filter |= 1 << 13; }

    std::uint32_t filter;  // 0
};

// The entity data followed by Havok's own construction info.
struct bhkRigidBodyCinfo : bhkEntityCinfo
{
    // The wrapper's own speed limits replace Havok's defaults.
    bhkRigidBodyCinfo()
    {
        rigidBody.maxLinearVelocity = 100.0f;
        rigidBody.maxAngularVelocity = 31.415901f;
        rigidBody.collisionQuality = kQualityUnset;
    }

    void ApplyScale(float a_scale);  // callee at 0x10565d0
    void SwapEndian();               // callee at 0x1056660

    // The records are built in storage the caller has already taken from a heap.
    static void* operator new(std::size_t, void* a_storage) { return a_storage; }
    static void operator delete(void*, void*) {}  // out-of-line copy at 0x105c8a0

    HavokBodySettings rigidBody;  // 30
};
static_assert(offsetof(bhkRigidBodyCinfo, rigidBody) == 0x30, "bhkRigidBodyCinfo rigid body offset");
static_assert(sizeof(bhkRigidBodyCinfo) == 0x110, "bhkRigidBodyCinfo size");

// True for a motion Havok integrates itself, unlike a keyframed or fixed one.
inline bool IsMovingMotionType(std::uint8_t a_type)
{
    return (a_type >= kMotionDynamic && a_type <= kMotionBoxInertia) || a_type == kMotionThinBoxInertia;
}

class hkMotionState
{
public:
    hkTransform   transform;           // 00
    hkVector4     centerOfMass0;       // 40
    hkVector4     centerOfMass1;       // 50
    hkQuaternion  rotation0;           // 60
    hkQuaternion  rotation1;           // 70
    hkVector4     centerOfMassLocal;   // 80
    hkVector4     deltaAngle;          // 90
    float         objectRadius;        // A0
    std::int16_t  linearDamping;       // A4, the upper half of a float
    std::int16_t  angularDamping;      // A6, the upper half of a float
    std::int16_t  timeFactor;          // A8, the upper half of a float
    std::uint8_t  maxLinearVelocity;   // AA
    std::uint8_t  maxAngularVelocity;  // AB
    std::uint8_t  deactivationClass;   // AC
};
static_assert(sizeof(hkMotionState) == 0xB0, "hkMotionState size");

class hkpMotion : public hkReferencedObject
{
public:
    virtual void SetMass(float a_mass);                                                                 // 03
    virtual void SetMassInv(float a_massInv);                                                           // 04
    virtual void GetInertiaLocal(hkMatrix3& a_inertiaOut) const;                                        // 05
    virtual void GetInertiaWorld(hkMatrix3& a_inertiaOut) const;                                        // 06
    virtual void SetInertiaLocal(const hkMatrix3& a_inertia);                                           // 07
    virtual void SetInertiaInvLocal(const hkMatrix3& a_inertiaInv);                                     // 08
    virtual void GetInertiaInvLocal(hkMatrix3& a_inertiaInvOut) const;                                  // 09
    virtual void GetInertiaInvWorld(hkMatrix3& a_inertiaInvOut) const;                                  // 0A
    virtual void SetCenterOfMassInLocal(const hkVector4& a_centerOfMass);                               // 0B
    virtual void SetPosition(const hkVector4& a_position);                                              // 0C
    virtual void SetRotation(const hkQuaternion& a_rotation);                                           // 0D
    virtual void SetPositionAndRotation(const hkVector4& a_position, const hkQuaternion& a_rotation);   // 0E
    virtual void SetTransform(const hkTransform& a_transform);                                          // 0F
    virtual void SetLinearVelocity(const hkVector4& a_newVel);                                          // 10
    virtual void SetAngularVelocity(const hkVector4& a_newVel);                                         // 11
    virtual void GetProjectedPointVelocity(const hkVector4& a_point, const hkVector4& a_normal, float& a_velOut, float& a_invVirtMassOut) const;  // 12
    virtual void ApplyLinearImpulse(const hkVector4& a_impulse);                                        // 13
    virtual void ApplyPointImpulse(const hkVector4& a_impulse, const hkVector4& a_point);               // 14
    virtual void ApplyAngularImpulse(const hkVector4& a_impulse);                                       // 15
    virtual void ApplyForceAtPoint(float a_deltaTime, const hkVector4& a_force, const hkVector4& a_point);  // 16
    virtual void ApplyForce(float a_deltaTime, const hkVector4& a_force);                               // 17
    virtual void ApplyTorque(float a_deltaTime, const hkVector4& a_torque);                             // 18
    virtual void GetMotionStateAndVelocitiesAndDeactivationType(hkpMotion* a_motionOut);                // 19

    hkpMotion();      // callee at 0xb4f2f0
    float GetMass();  // callee at 0xb4f4b0

    std::uint8_t  type;                           // 010
    std::uint8_t  deactivationIntegrateCounter;   // 011
    std::uint16_t deactivationNumInactiveFrames[2];  // 012
    hkMotionState motionState;                    // 020
    hkVector4     inertiaAndMassInv;              // 0D0
    hkVector4     linearVelocity;                 // 0E0
    hkVector4     angularVelocity;                // 0F0
    hkVector4     deactivationRefPosition[2];     // 100
    std::uint32_t deactivationRefOrientation[2];  // 120
    hkpMotion*    savedMotion;                    // 128
    std::uint16_t savedQualityTypeIndex;          // 130
    std::int16_t  gravityFactor;                  // 132, the upper half of a float
    std::uint16_t unk134;                         // 134
};
static_assert(offsetof(hkpMotion, motionState) == 0x20, "hkpMotion motionState offset");
static_assert(offsetof(hkpMotion, savedMotion) == 0x128, "hkpMotion savedMotion offset");
static_assert(offsetof(hkpMotion, gravityFactor) == 0x132, "hkpMotion gravityFactor offset");
static_assert(sizeof(hkpMotion) == 0x140, "hkpMotion size");

// The largest motion type; an entity keeps its motion in one of these.
class hkpMaxSizeMotion : public hkpMotion
{
public:
    hkpMaxSizeMotion() { savedMotion = nullptr; }
};
static_assert(sizeof(hkpMaxSizeMotion) == 0x140, "hkpMaxSizeMotion size");

class hkpMaterial
{
public:
    hkpMaterial() : rollingFrictionMultiplier(0.0f), friction(0.5f), restitution(0.4f) {}

    std::uint8_t responseType;              // 00
    hkHalf       rollingFrictionMultiplier;  // 02
    float        friction;                  // 04
    float        restitution;               // 08
};
static_assert(sizeof(hkpMaterial) == 0xC, "hkpMaterial size");

class hkpContactListener;
class hkpSimulationIsland;
struct hkConstraintInternal;
class hkpConstraintInstance;
class hkpAction;
struct hkpBreakableBody;
struct ExtendedListeners;
struct hkSpuCollisionCallbackUtil;

struct SpuCollisionCallback
{
    SpuCollisionCallback() : util(nullptr), capacity(0), eventFilter(3), userFilter(1) {}

    hkSpuCollisionCallbackUtil* util;         // 00
    std::uint16_t               capacity;     // 08
    std::uint8_t                eventFilter;  // 0A
    std::uint8_t                userFilter;   // 0B
};
static_assert(sizeof(SpuCollisionCallback) == 0x10, "SpuCollisionCallback size");

class hkpEntityListener;

// hkpEntity; its virtual functions beyond those of hkpWorldObject are not declared yet.
class hkpEntity : public hkpWorldObject
{
public:
    hkSmallArray<hkpEntityListener*>& GetEntityListeners();      // callee at 0x4041b0
    void RemoveEntityListener(hkpEntityListener* a_listener);    // callee at 0xb4aca0
    void RemoveContactListener(hkpContactListener* a_listener);  // callee at 0xb4af40

    explicit hkpEntity(const hkpShape* a_shape);  // compared: 0xb4b7c0

    hkpMaterial                         material;                              // 0D0
    std::uint32_t                       unkDC;                                 // 0DC
    void*                               limitContactImpulseUtilAndFlag;        // 0E0
    float                               damageMultiplier;                      // 0E8
    std::uint32_t                       unkEC;                                 // 0EC
    hkpBreakableBody*                   breakableBody;                         // 0F0
    std::uint32_t                       solverData;                            // 0F8
    std::uint16_t                       storageIndex;                          // 0FC
    std::uint16_t                       contactPointCallbackDelay;             // 0FE
    hkSmallArray<hkConstraintInternal>  constraintsMaster;                     // 100
    hkArray<hkpConstraintInstance*>     constraintsSlave;                      // 110
    hkArray<std::uint8_t>               constraintRuntime;                     // 120
    hkpSimulationIsland*                simulationIsland;                      // 130
    std::uint8_t                        autoRemoveLevel;                       // 138
    std::uint8_t                        numShapeKeysInContactPointProperties;  // 139
    std::uint8_t                        responseModifierFlags;                 // 13A
    std::uint8_t                        unk13B;                                // 13B
    std::uint32_t                       uid;                                   // 13C
    SpuCollisionCallback                spuCollisionCallback;                  // 140
    hkpMaxSizeMotion                    motion;                                // 150
    hkSmallArray<hkpContactListener*>   contactListeners;                      // 290
    hkSmallArray<hkpAction*>            actions;                               // 2A0
    void*                               localFrame;                            // 2B0
    ExtendedListeners*                  extendedListeners;                     // 2B8
    std::uint32_t                       npData;                                // 2C0
    std::uint32_t                       unk2C4;                                // 2C4
    std::uint64_t                       unk2C8;                                // 2C8
};
static_assert(offsetof(hkpEntity, contactListeners) == 0x290, "hkpEntity contactListeners offset");
static_assert(offsetof(hkpEntity, localFrame) == 0x2B0, "hkpEntity localFrame offset");
static_assert(sizeof(hkpEntity) == 0x2D0, "hkpEntity size");

class hkpRigidBody : public hkpEntity
{
public:
    hkMotionState* GetMotionState() override;
    void SetMass(float a_mass);                                                                        // callee at 0xb4cdd0
    void GetCinfo(HavokBodySettings& a_cinfoOut);                                                      // callee at 0xb4cbd0
    hkpMotion* GetStoredMotion();                                                                      // callee at 0xb4d460, the stored dynamic motion or null
    void removeReference();                                                                            // callee at 0xaa2770
    bool sub_140A6EB10();                                                                              // callee at 0xb4d3d0, guess: whether the body may deactivate

    void activate();                                                                                   // callee at 0xb4aff0
    void setPosition(const hkVector4& a_position);                                                     // callee at 0xb4ce90
    void setRotation(const hkQuaternion& a_rotation);                                                  // callee at 0xb4cec0
    void setPositionAndRotation(const hkVector4& a_position, const hkQuaternion& a_rotation);          // callee at 0xb4cef0

    hkpMotion* GetRigidMotion() { return &motion; }

    // Wake the body, then change its motion.
    void WakeAndSetLinearVelocity(const hkVector4& a_newVel)
    {
        activate();
        GetRigidMotion()->SetLinearVelocity(a_newVel);
    }

    void WakeAndSetAngularVelocity(const hkVector4& a_newVel)
    {
        activate();
        GetRigidMotion()->SetAngularVelocity(a_newVel);
    }

    void WakeAndApplyLinearImpulse(const hkVector4& a_impulse)
    {
        activate();
        GetRigidMotion()->ApplyLinearImpulse(a_impulse);
    }

    void WakeAndApplyAngularImpulse(const hkVector4& a_impulse)
    {
        activate();
        GetRigidMotion()->ApplyAngularImpulse(a_impulse);
    }
};

// Havok's error reporter, which can switch single assert ids on and off.
class hkError : public hkReferencedObject
{
public:
    virtual std::int32_t Message(std::int32_t a_message, std::int32_t a_id, const char* a_description, const char* a_file, std::int32_t a_line);  // 03
    virtual void SetEnabled(std::uint32_t a_id, bool a_enabled);  // 04
    virtual bool IsEnabled(std::uint32_t a_id);                   // 05
    virtual void EnableAll();                                     // 06
    virtual void Unk_07();                                        // 07
    virtual void Unk_08();                                        // 08
};

extern hkError* g_hkError;  // rva: 0x325a898

class NiBinaryStream
{
public:
    using ReadFn = std::uint32_t (*)(NiBinaryStream* a_this, void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);
    using WriteFn = std::uint32_t (*)(NiBinaryStream* a_this, const void* a_buffer, std::uint32_t a_bytes, std::uint32_t* a_componentSizes, std::uint32_t a_numComponents);

    virtual ~NiBinaryStream();  // 00

    // Reads raw bytes; without component sizes nothing is swapped.
    void Read(void* a_buffer, std::uint32_t a_bytes)
    {
        absoluteCurrentPos += readFn(this, a_buffer, a_bytes, nullptr, 0);
    }

    // Reads one value, swapped as a whole when the stream's byte order differs.
    template <class T>
    void ReadValue(T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        absoluteCurrentPos += readFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    // Writes one value, swapped as a whole when the stream's byte order differs.
    template <class T>
    void WriteValue(const T& a_value)
    {
        std::uint32_t componentSize = sizeof(T);
        absoluteCurrentPos += writeFn(this, &a_value, sizeof(T), &componentSize, 1);
    }

    std::uint32_t absoluteCurrentPos;  // 08
    std::uint32_t unk0C;               // 0C
    ReadFn        readFn;              // 10
    WriteFn       writeFn;             // 18
};
static_assert(sizeof(NiBinaryStream) == 0x20, "NiBinaryStream size");

// A partial view of NiStream: only the members the bodies use are named.
class NiStream
{
public:
    virtual ~NiStream();                                // 000
    virtual void Unk_01();                              // 01
    virtual void Unk_02();                              // 02
    virtual void Unk_03();                              // 03
    virtual void Unk_04();                              // 04
    virtual void Unk_05();                              // 05
    virtual void Unk_06();                              // 06
    virtual void Unk_07();                              // 07
    virtual void Unk_08();                              // 08
    virtual void Unk_09();                              // 09
    virtual void Unk_0A();                              // 0A
    virtual void Unk_0B();                              // 0B
    virtual void SaveLinkID(const NiObject* a_object);  // 0C

    std::uint32_t GetNumberOfLinkIDs();   // callee at 0xee53f0
    NiObject*     GetObjectFromLinkID();  // callee at 0xee5390
    void          Functionee51a0();       // callee at 0xee51a0, reads a block of link ids

    std::uint32_t   bsVersion;       // 008
    std::uint8_t    unk00C[0xFC];    // 00C
    char            fileName[0x104];  // 108
    bool            saveLittleEndian;      // 20C
    bool            sourceIsLittleEndian;  // 20D
    std::uint8_t    unk20E[0x8A];    // 20E
    NiBinaryStream* iStr;            // 298
    NiBinaryStream* oStr;            // 2A0
};
static_assert(offsetof(NiStream, fileName) == 0x108, "NiStream fileName offset");
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream iStr offset");

class bhkRefObject : public NiObject
{
public:
    bhkRefObject();  // callee at 0x1082510

    virtual void SetReferencedObject(hkReferencedObject* a_object);  // 25
    virtual void AdjustRefCount(bool a_increment);                   // 26

    void IncRefCount()
    {
        // Reference counts are shared between engine threads.
        _InterlockedIncrement(reinterpret_cast<long*>(&_refCount));
    }

    void DecRefCount()
    {
        // Reference counts are shared between engine threads.
        const long count = _InterlockedDecrement(reinterpret_cast<long*>(&_refCount));
        if (count == 0) {
            DeleteThis();
        }
    }

    hkReferencedObject* referencedObject;  // 10
};
static_assert(offsetof(bhkRefObject, referencedObject) == 0x10, "bhkRefObject referencedObject offset");

// The slot signatures below are read from the overrides in the image; Unk_ names are open.
class bhkSerializable : public bhkRefObject
{
public:
    bhkSerializable() : cinfo(nullptr) {}

    // Storage of a failed construction goes back through the global sized delete.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    virtual hkpWorld* GetWorld1();                     // 27
    virtual ahkpWorld* GetWorld2() const;              // 28
    virtual bool MoveToWorld(bhkWorld* a_world);       // 29
    virtual void RemoveFromCurrentWorld();             // 2A
    virtual void Unk_2B(bool a_free);                  // 2B, frees cinfo
    virtual std::uint32_t Unk_2C();                    // 2C, returns the byte size of the class's cinfo
    virtual std::uint32_t Unk_2D(NiStream& a_stream);  // 2D, reads cinfo from the stream
    virtual void Unk_2E(bhkCinfo* a_cinfo) = 0;         // 2E, builds the Havok object from a cinfo
    virtual bhkCinfo* Unk_2F(bool& a_created) = 0;      // 2F, returns cinfo and creates it when it is missing
    virtual void Unk_30();                             // 30
    virtual void Unk_31(bhkCinfo* a_cinfo);             // 31

    static void CloneCritLock();    // callee at 0x1082bf0
    static void CloneCritUnlock();  // callee at 0x1082ca0

    bhkCinfo* cinfo;  // 18
};
static_assert(sizeof(bhkSerializable) == 0x20, "bhkSerializable size");

// A partial view of bhkWorld, the engine's world reached through ahkpWorld::userData.
class bhkWorld : public bhkSerializable
{
public:
    void LockForRead();     // callee at 0x104fca0
    void UnlockForRead();   // callee at 0x104fcc0
    void LockForWrite();    // callee at 0x104fce0
    void UnlockForWrite();  // callee at 0x104fd00

    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    // Takes a scene object's collision into this world; the flags and the filter are passed on unread here.
    virtual void AddSceneObject(NiAVObject* a_object, bool a_arg2, bool a_arg3, std::uint32_t a_filter, bool a_arg5);  // 35, callee at 0x104c2f0
};

// A partial view of ahkpWorld: only the pointer back to the engine's world is named.
class ahkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    userData;       // 430
    std::uint64_t unk438;        // 438
};
static_assert(offsetof(ahkpWorld, userData) == 0x430, "ahkpWorld userData offset");

enum class WorldLockMode : std::uint32_t
{
    kRead = 0,
    kWrite = 1,
    kReleased = 2
};

// Holds a Havok world's lock for the length of a scope; a null world is not locked.
class WorldLock
{
public:
    WorldLock(ahkpWorld* a_world, WorldLockMode a_mode) : world(a_world), mode(a_mode)
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->LockForRead();
                }
            } else {
                if (owner) {
                    owner->LockForWrite();
                }
            }
        }
    }

    // The out-of-line copy is the matched function at 0x1b3060 (unmapped/support/Obj1b3060.cpp).
    ~WorldLock()
    {
        if (world) {
            bhkWorld* owner = world->userData;
            if (mode == WorldLockMode::kRead) {
                if (owner) {
                    owner->UnlockForRead();
                }
            } else {
                if (owner) {
                    owner->UnlockForWrite();
                }
            }
            world = nullptr;
            mode = WorldLockMode::kReleased;
        }
    }

private:
    ahkpWorld*    world;  // 00
    WorldLockMode mode;   // 08
};
static_assert(sizeof(WorldLock) == 0x10, "WorldLock size");

class bhkWorldObject : public bhkSerializable
{
public:
    hkpLinkedCollidable* GetCollidableRW();  // callee at 0x1047b20
    void UpdateCollisionFilter();                                            // callee at 0x1047ba0
    void CopyMembers(bhkWorldObject* a_clone, NiCloningProcess& a_cloning);  // callee at 0x1047be0
    void CopyCinfo(bhkWorldObjectCinfo* a_cinfo);                            // callee at 0x10484b0

    void LinkObject(NiStream& a_stream) override;  // 19, callee at 0x1047890

    // Writes the filter to the Havok object and lets its world re-check the collisions.
    void SetCollisionFilter(CFilter a_filter)
    {
        hkpLinkedCollidable* collidable = GetCollidableRW();
        if (collidable) {
            collidable->m_broadPhaseHandle.collisionFilterInfo = a_filter.filter;
        }
        UpdateCollisionFilter();
    }

    hkpWorld* GetWorld1() override;               // 27
    ahkpWorld* GetWorld2() const override;        // 28, callee at 0x1047ce0
    bool MoveToWorld(bhkWorld* a_world) override;  // 29, callee at 0x1047d00
    virtual bool Unk_32(bhkWorld* a_world);       // 32

    std::uint16_t unk20;  // 20
    std::uint16_t unk22;  // 22
    std::uint32_t unk24;  // 24
};
static_assert(sizeof(bhkWorldObject) == 0x28, "bhkWorldObject size");

class bhkEntity : public bhkWorldObject
{
public:
    void LoadBinary(NiStream& a_stream) override;  // 18, callee at 0x1083110
    void SaveBinary(NiStream& a_stream) override;  // 1B, callee at 0x1083160
    void RemoveFromCurrentWorld() override;  // 2A, callee at 0x10831e0
    void Unk_30() override;                  // 30, callee at 0x10830c0
};

class bhkConstraint : public bhkSerializable
{
public:
    bhkConstraint() { ++objectCount; }

    void CopyMembers(bhkConstraint* a_clone, NiCloningProcess& a_cloning);  // callee at 0x1091ca0
    void CopyConstraintCinfo(hkConstraintCinfo* a_info);                    // callee at 0x1092320

    static std::uint32_t objectCount;
};

// The counted constraints attached to a body.
class bhkConstraintArray : public BSTArrayHeapAllocator, public BSTArrayBase
{
public:
    const NiPointer<bhkConstraint>* begin() const { return static_cast<const NiPointer<bhkConstraint>*>(data); }
    const NiPointer<bhkConstraint>& operator[](std::uint32_t a_index) const { return begin()[a_index]; }

    // Releases every element and frees the block.
    void Clear()
    {
        if (data) {
            NiPointer<bhkConstraint>* element = static_cast<NiPointer<bhkConstraint>*>(data);
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                element->~NiPointer();
                ++element;
            }
            Free();
            size = 0;
        }
    }
};
static_assert(sizeof(bhkConstraintArray) == 0x18, "bhkConstraintArray size");

class bhkRigidBody : public bhkEntity
{
public:
    bhkRigidBody();  // callee at 0x105c530

    NiObject* CreateClone(NiCloningProcess& a_cloning) override;  // 17, compared: 0x1056e80
    void LoadBinary(NiStream& a_stream) override;                 // 18, compared: 0x10568d0
    void LinkObject(NiStream& a_stream) override;                 // 19, compared: 0x1056a60
    void SaveBinary(NiStream& a_stream) override;                 // 1B, compared: 0x1056bc0
    void RemoveFromCurrentWorld() override;                       // 2A, compared: 0x1058610
    bhkRigidBodyCinfo* Unk_2F(bool& a_created) override;          // 2F, compared: 0x1057090
    void Unk_30() override;  // 30, compared: 0x105a760
    bool Unk_32(bhkWorld* a_world) override;                      // 32, compared: 0x1058590
    virtual void GetPosition(hkVector4& a_outPosition);                                          // 33
    virtual void GetRotation(hkQuaternion& a_outRotation);                                       // 34
    virtual void SetPosition(const hkVector4& a_position);                                       // 35, compared: 0x1058920
    virtual void SetRotation(const hkQuaternion& a_rotation);                                    // 36, compared: 0x10589b0
    virtual void SetPositionAndRotation(const hkVector4& a_position, const hkQuaternion& a_rotation);  // 37, compared: 0x1058a40
    virtual void GetCenterOfMassLocal(hkVector4& a_outCenterOfMassLocal);                        // 38
    virtual void GetCenterOfMassWorld(hkVector4& a_outCenterOfMassWorld);                        // 39
    virtual void GetTransform(hkTransform& a_outTransform);                                      // 3A
    virtual void GetAabbWorldspace(hkAabb& a_outAabb);                                           // 3B, not compared: 0x1058bb0
    virtual void SetHavokAssertState(bool a_enabled);                                            // 3C, compared: 0x105a830

    void SetLinearVelocity(const hkVector4& a_newVel);   // compared: 0x1058d70
    void SetAngularVelocity(const hkVector4& a_newVel);  // compared: 0x1058e40
    void SetLinearImpulse(const hkVector4& a_impulse);   // compared: 0x1058f10
    void SetAngularImpulse(const hkVector4& a_impulse);  // compared: 0x1058fb0

    void AddActCon(NiObject* a_constraint);    // callee at 0x1059220
    float Function105ca70();                   // callee at 0x105ca70, guess: the body's linear speed limit
    float Function105ca20();                   // callee at 0x105ca20, guess: the body's angular speed limit

    // The Havok body this object wraps, or null.
    hkpRigidBody* GetHavokBody() const { return static_cast<hkpRigidBody*>(referencedObject); }

    // The body's collision data, or null without a body.
    const hkpLinkedCollidable* GetCollidable() const
    {
        const hkpRigidBody* body = GetHavokBody();
        return body ? &body->m_kCollidable : nullptr;
    }

    // The filter the body collides with, or an empty one without a body.
    CFilter GetCollisionFilter() const
    {
        const hkpLinkedCollidable* collidable = GetCollidable();
        CFilter                    filter;
        if (GetHavokBody() && collidable) {
            filter.filter = collidable->m_broadPhaseHandle.collisionFilterInfo;
        }
        return filter;
    }

    std::uint32_t GetFilterLayer() const { return GetCollisionFilter().GetLayer(); }

    bool IsKeptOutOfWorld() const { return ((unk20 >> 6) & 1) != 0; }

    bool IsInWorld() const
    {
        const hkpRigidBody* body = GetHavokBody();
        const hkpWorld*     world = body ? body->m_world : nullptr;
        return world != nullptr;
    }

    bool IsMoving() const { return GetHavokBody() && IsMovingMotionType(GetHavokBody()->motion.type); }

    void AddConstraintsToWorld(bhkWorld* a_world);  // callee at 0x1059330

    bhkConstraintArray constraints;  // 28

    void Unk_2E(bhkCinfo* a_cinfo) override;         // 2E, not compared: 0x10572a0
    std::uint32_t Unk_2D(NiStream& a_stream) override;  // 2D, compared: 0x10575c0
    void Unk_2B(bool a_free) override;              // 2B, not compared: 0x1058180
    bool MoveToWorld(bhkWorld* a_world) override;   // 29, compared: 0x10583d0
};
static_assert(sizeof(bhkRigidBody) == 0x40, "bhkRigidBody size");
