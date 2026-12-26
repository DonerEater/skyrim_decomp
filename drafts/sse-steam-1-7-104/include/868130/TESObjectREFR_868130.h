// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names and layouts; CommonLibSSE-NG declarations; an F3 sibling body and two NG bodies named only as resemblances found after drafting, not opened; F4 sibling bodies named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The header's hkVector4 copy assignment and hkpRayHitCollector::Reset follow, same shape, CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/H/hkVector4.cpp:5 (hkVector4::operator=), include/RE/H/hkpRayHitCollector.h:20 (hkpRayHitCollector::Reset) (MIT); those bodies were not opened. The origin check also reports hkVector4::operator= as similar to momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 (CC0-1.0); that file was not opened while drafting; nothing was adapted from it.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/havok/animation/animation/rig/hkaskeletonutils.cpp:608 resembles hkVector4::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141f60000_e_o2.cpp:17 resembles hkVector4::operator= (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectREFR, TESObjectCELL, BGSProjectile, bhkWorld, hkpSphereShape, hkpConvexShape, hkpShape, hkReferencedObject, hkBaseObject, hkpClosestRayHitCollector, hkpRayHitCollector, hkpClosestCdPointCollector, hkpCdPointCollector: STANDIN EXE_RTTI; only the members and slots this unit reaches
// TESObjectREFR::CastProjectileCollision, TESObjectCELL::RayCastForHitNode, hkpWorld::LinearCast, hkpSphereShape::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::parentCell, TESObjectREFR::GetDisplayFullName, TESObjectCELL::GetbhkWorld, BGSProjectile::data, BGSProjectileData, BGSProjectileData::collisionRadius, bhkPickData, bhkPickData::rayInput, bhkPickData::rayOutput, bhkPickData::ray: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4::quad, hkTransform::rotation, hkTransform::translation, hkQuaternion::vec, hkContactPoint::position, hkContactPoint::separatingNormal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCdBody::shape, hkpCdBody::shapeKey, hkpCdBody::motion, hkpCdBody::parent, hkpCollidable::ownerOffset, hkpCollidable::forceCollideOntoPpu, hkpCollidable::shapeSizeOnSpu, hkpCollidable::broadPhaseHandle, hkpCollidable::boundingVolumeData, hkpCollidable::allowedPenetrationDepth: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BoundingVolumeData::min, BoundingVolumeData::expansionMin, BoundingVolumeData::expansionShift, BoundingVolumeData::max, BoundingVolumeData::expansionMax, BoundingVolumeData::numChildShapeAabbs, BoundingVolumeData::capacityChildShapeAabbs, BoundingVolumeData::childShapeAabbs, BoundingVolumeData::childShapeKeys: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpLinearCastInput::to, hkpLinearCastInput::maxExtraPenetration, hkpLinearCastInput::startPointTolerance, hkpRootCdPoint::contact, hkpRootCdPoint::rootCollidableA, hkpRootCdPoint::shapeKeyA, hkpRootCdPoint::rootCollidableB, hkpRootCdPoint::shapeKeyB: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpCdPointCollector::earlyOutDistance, hkpClosestRayHitCollector::rayHit, hkpWorldRayCastInput::from, hkpWorldRayCastInput::to, hkpShapeRayCastCollectorOutput::normal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkpRayHitCollector::earlyOutHitFraction, hkpShapeRayCastCollectorOutput::hitFraction, hkpShapeRayCastCollectorOutput::extraInfo, hkpShapeRayCastCollectorOutput::shapeKey, hkpShapeRayCastOutput::shapeKeys, hkpShapeRayCastOutput::shapeKeyIndex, hkpWorldRayCastOutput::rootCollidable, hkpWorldRayCastInput::enableShapeCollectionFilter, hkpWorldRayCastInput::filterInfo, bhkPickData::unkC0, hkpRayHitCollector::pad0C, hkpCdPointCollector::pad0C: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkVector4, hkQuaternion, hkRotation, hkContactPoint, hkpCollidable::BoundingVolumeData, hkpRootCdPoint, hkpWorldRayCastInput, hkpWorldRayCastOutput, hkpShapeRayCastOutput, hkpShapeRayCastCollectorOutput, hkpWorld, ahkpWorld, Setting: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); type names
// hkTransform, hkpCdBody, hkpCollidable, hkpLinearCastInput, hkpTypedBroadPhaseHandle: GUESS(low); the constructors written here from the listing (the type names are the NG ones)
// hkpBroadPhaseHandle: GUESS(low)
// bhkPickData::closestRayHitCollector, bhkPickData::allRayHitCollector, bhkPickData::allRayHitTempCollector: CRASHLOGGER_PDB(59818@2026.10.24)
// hkpTypedBroadPhaseHandle::type, hkpTypedBroadPhaseHandle::ownerOffset, hkpTypedBroadPhaseHandle::objectQualityType, hkpTypedBroadPhaseHandle::collisionFilterInfo, hkpBroadPhaseHandle::id, hkpShape::userData, hkpShape::type, hkpConvexShape::radius, hkReferencedObject::memSizeAndFlags, hkReferencedObject::referenceCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkRotation::col0, hkRotation::col1, hkRotation::col2, bhkWorld::GetWorld1, bhkWorld::GetWorld2, hkpCdPointCollector::Reset, hkpRayHitCollector::Reset, Setting::data: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// hkRotation::Set, bhkWorld::LockForRead, bhkWorld::UnlockForRead, ahkpWorld::bhkOwner, WorldReadLock, WorldReadLock::world, WorldReadLock::mode: GUESS(low)
// EqualXYZ, SetAdd, SetOwner, kNoOwner, kForcePpuUnchecked, HasHit, GetHitDistance, GetDistance, SetDistance, kHavokRealMax, kHavokRealEpsilon, kHavokScale, ReportReferenceWithoutCell, Function1051de0: GUESS(low)
// g_setting20a49b0, g_zeroVector19ba670, g_identityQuaternion19ba810: GUESS(low)
// hkpCdBody::pad0C, hkpShapeRayCastCollectorOutput::pad1C, BoundingVolumeData::pad1F, BoundingVolumeData::pad24, hkpRootCdPoint::pad2C, hkpRootCdPoint::pad3C, hkpShapeRayCastOutput::pad44, hkpShapeRayCastOutput::pad48, hkpWorldRayCastOutput::pad58, hkpCollidable::pad6C, hkpLinearCastInput::pad18: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot01 through Slot26, TESObjectREFR::unk00, BGSProjectile::unk00, BGSProjectileData::unk00, Setting::unk00, ahkpWorld::unk000, hkReferencedObject::unk0C, bhkPickData::unkA0, hkpWorldRayCastInput::pad21, hkpWorldRayCastInput::pad28, hkpClosestCdPointCollector::pad50: GUESS(low); placeholders
// projectile, pick, castRadius, hit, sphere, transform, collidable, collector, input, world, lock, owner, bodyShape, bodyMotion, bodyTransform, handleType, rotationQuat, origin, sphereRadius, tolerance, distance, other, sweptBody, castInput, hitCollector, startPointCollector, name, a, b: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class NiAVObject;
class TESObjectCELL;
class bhkWorld;

struct hkVector4
{
    hkVector4() {}
    hkVector4(const hkVector4& other) : quad(other.quad) {}

    hkVector4& operator=(const hkVector4& other)
    {
        quad = other.quad;
        return *this;
    }

    // Sets this vector to the sum of two others, lane by lane.
    void SetAdd(const hkVector4& a, const hkVector4& b) { quad = _mm_add_ps(a.quad, b.quad); }

    __m128 quad;  // 00
};
static_assert(sizeof(hkVector4) == 0x10, "hkVector4 size");

struct hkQuaternion
{
    hkVector4 vec;  // 00
};

struct hkRotation
{
    // Builds the rotation matrix of a unit quaternion.
    void Set(const hkQuaternion& rotation);  // compared elsewhere: 0xaa3f40

    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};

struct hkTransform
{
    hkTransform(const hkQuaternion& rotationQuat, const hkVector4& origin) :
        translation(origin)
    {
        rotation.Set(rotationQuat);
    }

    hkRotation rotation;     // 00
    hkVector4  translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

extern const hkVector4    g_zeroVector19ba670;
extern const hkQuaternion g_identityQuaternion19ba810;

// The largest float Havok uses as "no distance yet" and its smallest step.
constexpr float kHavokRealMax = 3.40282e+38f;
constexpr float kHavokRealEpsilon = 1.192092896e-07f;

// Whether the first three components of two vectors differ by at most the tolerance.
inline bool EqualXYZ(const hkVector4& a, const hkVector4& b, float tolerance)
{
    // Every lane bit except the sign bit.
    const __m128 absMask = _mm_castsi128_ps(_mm_set1_epi32(0x7FFFFFFF));
    // The absolute difference per lane.
    const __m128 diff = _mm_and_ps(_mm_sub_ps(a.quad, b.quad), absMask);
    // One mask bit per lane within the tolerance; the first three must all be set.
    return (_mm_movemask_ps(_mm_cmple_ps(diff, _mm_set1_ps(tolerance))) & 7) == 7;
}

class hkBaseObject
{
public:
    virtual ~hkBaseObject() {}
};

class hkReferencedObject : public hkBaseObject
{
public:
    ~hkReferencedObject() override {}

    std::uint16_t memSizeAndFlags;  // 08
    std::int16_t  referenceCount;   // 0A
    std::uint32_t unk0C;            // 0C
};
static_assert(sizeof(hkReferencedObject) == 0x10, "hkReferencedObject size");

class hkpShape : public hkReferencedObject
{
public:
    std::uint64_t userData;  // 10
    std::uint32_t type;      // 18
};

class hkpConvexShape : public hkpShape
{
public:
    float radius;  // 20
};

// 0x28 bytes of members as in the CrashLogger layout and NG, on a 16-byte boundary (Havok shapes
// are 16-byte aligned), so the object takes 0x30.
class alignas(16) hkpSphereShape : public hkpConvexShape
{
public:
    explicit hkpSphereShape(float sphereRadius);  // compared elsewhere: 0xb3a8f0
    ~hkpSphereShape() override {}
};
static_assert(sizeof(hkpSphereShape) == 0x30, "hkpSphereShape size");

class hkpCdBody
{
public:
    hkpCdBody(const hkpShape* bodyShape, const void* bodyMotion)
    {
        shape = bodyShape;
        motion = bodyMotion;
        parent = nullptr;
        shapeKey = 0xFFFFFFFF;
    }

    const hkpShape*  shape;     // 00
    std::uint32_t    shapeKey;  // 08
    std::uint32_t    pad0C;     // 0C
    const void*      motion;    // 10
    const hkpCdBody* parent;    // 18
};
static_assert(sizeof(hkpCdBody) == 0x20, "hkpCdBody size");

struct hkpBroadPhaseHandle
{
    hkpBroadPhaseHandle() : id(0) {}

    std::uint32_t id;  // 00
};

struct hkpTypedBroadPhaseHandle : hkpBroadPhaseHandle
{
    explicit hkpTypedBroadPhaseHandle(std::int8_t handleType) :
        type(handleType), ownerOffset(kNoOwner), collisionFilterInfo(0)
    {
        objectQualityType = -1;
    }

    // Stores the owner as a byte distance back from this handle.
    void SetOwner(void* owner)
    {
        ownerOffset = static_cast<std::int8_t>(static_cast<char*>(owner) - reinterpret_cast<char*>(this));
    }

    // The owner offset of a handle that has no owner yet.
    static constexpr std::int8_t kNoOwner = 0x7F;

    std::int8_t   type;                 // 04
    std::int8_t   ownerOffset;          // 05
    std::int8_t   objectQualityType;    // 06
    std::uint32_t collisionFilterInfo;  // 08
};
static_assert(sizeof(hkpTypedBroadPhaseHandle) == 0xC, "hkpTypedBroadPhaseHandle size");

class hkpCollidable : public hkpCdBody
{
public:
    struct BoundingVolumeData
    {
        BoundingVolumeData();  // compared elsewhere: 0xb3b520

        std::uint32_t min[3];                   // 00
        std::uint8_t  expansionMin[3];          // 0C
        std::uint8_t  expansionShift;           // 0F
        std::uint32_t max[3];                   // 10
        std::uint8_t  expansionMax[3];          // 1C
        std::uint8_t  pad1F;                    // 1F
        std::uint16_t numChildShapeAabbs;       // 20
        std::uint16_t capacityChildShapeAabbs;  // 22
        std::uint32_t pad24;                    // 24
        void*         childShapeAabbs;          // 28
        std::uint32_t* childShapeKeys;          // 30
    };
    static_assert(sizeof(BoundingVolumeData) == 0x38, "BoundingVolumeData size");

    hkpCollidable(const hkpShape* bodyShape, const hkTransform* bodyTransform, std::int8_t handleType = 0) :
        hkpCdBody(bodyShape, bodyTransform), ownerOffset(0), broadPhaseHandle(handleType)
    {
        allowedPenetrationDepth = -1.0f;
        broadPhaseHandle.SetOwner(this);
        forceCollideOntoPpu = kForcePpuUnchecked;
        shapeSizeOnSpu = 0;
    }

    // The value a new collidable starts with in forceCollideOntoPpu.
    static constexpr std::uint8_t kForcePpuUnchecked = 8;

    std::int8_t              ownerOffset;              // 20
    std::uint8_t             forceCollideOntoPpu;      // 21
    std::uint16_t            shapeSizeOnSpu;           // 22
    hkpTypedBroadPhaseHandle broadPhaseHandle;         // 24
    BoundingVolumeData       boundingVolumeData;       // 30
    float                    allowedPenetrationDepth;  // 68
    std::uint32_t            pad6C;                    // 6C
};
static_assert(sizeof(hkpCollidable) == 0x70, "hkpCollidable size");

struct hkpWorldRayCastInput
{
    hkVector4     from;                         // 00
    hkVector4     to;                           // 10
    bool          enableShapeCollectionFilter;  // 20
    std::uint8_t  pad21[0x3];                   // 21
    std::uint32_t filterInfo;                   // 24
    std::uint64_t pad28;                        // 28
};
static_assert(sizeof(hkpWorldRayCastInput) == 0x30, "hkpWorldRayCastInput size");

struct hkpShapeRayCastCollectorOutput
{
    hkVector4     normal;       // 00
    float         hitFraction;  // 10
    std::int32_t  extraInfo;    // 14
    std::uint32_t shapeKey;     // 18
    std::int32_t  pad1C;        // 1C
};

struct hkpShapeRayCastOutput : hkpShapeRayCastCollectorOutput
{
    std::uint32_t shapeKeys[0x8];  // 20
    std::int32_t  shapeKeyIndex;   // 40
    std::uint32_t pad44;           // 44
    std::uint64_t pad48;           // 48
};

struct hkpWorldRayCastOutput : hkpShapeRayCastOutput
{
    const hkpCollidable* rootCollidable;  // 50
    std::uint64_t        pad58;           // 58
};
static_assert(sizeof(hkpWorldRayCastOutput) == 0x60, "hkpWorldRayCastOutput size");

class hkpRayHitCollector
{
public:
    virtual ~hkpRayHitCollector() {}

    // Starts a new cast: any hit is accepted.
    void Reset() { earlyOutHitFraction = 1.0f; }

    float         earlyOutHitFraction;  // 08
    std::uint32_t pad0C;                // 0C
};

class hkpClosestRayHitCollector : public hkpRayHitCollector
{
public:
    hkpClosestRayHitCollector()
    {
        rayHit.rootCollidable = nullptr;
        rayHit.hitFraction = 1.0f;
        rayHit.extraInfo = -1;
        rayHit.shapeKey = 0xFFFFFFFF;
        rayHit.shapeKeyIndex = 0;
        rayHit.shapeKeys[0] = 0xFFFFFFFF;
        hkpRayHitCollector::Reset();
    }
    ~hkpClosestRayHitCollector() override {}

    hkpWorldRayCastOutput rayHit;  // 10
};
static_assert(sizeof(hkpClosestRayHitCollector) == 0x70, "hkpClosestRayHitCollector size");

struct hkContactPoint
{
    float GetDistance() const { return separatingNormal.quad.m128_f32[3]; }
    void  SetDistance(float distance) { separatingNormal.quad.m128_f32[3] = distance; }

    hkVector4 position;          // 00
    hkVector4 separatingNormal;  // 10; the distance is in the fourth component
};

struct hkpRootCdPoint
{
    hkContactPoint       contact;          // 00
    const hkpCollidable* rootCollidableA;  // 20
    std::uint32_t        shapeKeyA;        // 28
    std::uint32_t        pad2C;            // 2C
    const hkpCollidable* rootCollidableB;  // 30
    std::uint32_t        shapeKeyB;        // 38
    std::uint32_t        pad3C;            // 3C
};
static_assert(sizeof(hkpRootCdPoint) == 0x40, "hkpRootCdPoint size");

class hkpCdPointCollector
{
public:
    virtual ~hkpCdPointCollector() {}

    // Starts a new cast: any distance is accepted.
    void Reset() { earlyOutDistance = kHavokRealMax; }

    float         earlyOutDistance;  // 08
    std::uint32_t pad0C;             // 0C
};

class hkpClosestCdPointCollector : public hkpCdPointCollector
{
public:
    hkpClosestCdPointCollector()
    {
        hitPoint.rootCollidableA = nullptr;
        hitPoint.contact.SetDistance(kHavokRealMax);
        hkpCdPointCollector::Reset();
    }
    ~hkpClosestCdPointCollector() override {}

    bool HasHit() const { return hitPoint.rootCollidableA != nullptr; }
    float GetHitDistance() const { return hitPoint.contact.GetDistance(); }

    hkpRootCdPoint hitPoint;  // 10
    std::uint64_t  pad50[0x2];  // 50
};
static_assert(sizeof(hkpClosestCdPointCollector) == 0x60, "hkpClosestCdPointCollector size");

struct hkpLinearCastInput
{
    hkpLinearCastInput() : maxExtraPenetration(kHavokRealEpsilon), startPointTolerance(kHavokRealEpsilon) {}

    hkVector4     to;                   // 00
    float         maxExtraPenetration;  // 10
    float         startPointTolerance;  // 14
    std::uint64_t pad18;                // 18
};
static_assert(sizeof(hkpLinearCastInput) == 0x20, "hkpLinearCastInput size");

class hkpWorld
{
public:
    // Sweeps a collidable along a line and reports what it touches.
    void LinearCast(const hkpCollidable* sweptBody, const hkpLinearCastInput& castInput, hkpCdPointCollector& hitCollector, hkpCdPointCollector* startPointCollector) const;  // compared elsewhere: 0xb59d80
};

class ahkpWorld : public hkpWorld
{
public:
    std::uint8_t unk000[0x430];  // 000
    bhkWorld*    bhkOwner;       // 430
};
static_assert(offsetof(ahkpWorld, bhkOwner) == 0x430, "ahkpWorld userData offset");

class bhkWorld
{
public:
    virtual ~bhkWorld();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual hkpWorld*  GetWorld1();  // 27
    virtual ahkpWorld* GetWorld2();  // 28

    void LockForRead();    // compared elsewhere: 0x104fca0
    void UnlockForRead();  // compared elsewhere: 0x104fcc0
};

// Holds a Havok world's read lock for the length of a scope; a null world is not locked.
class WorldReadLock
{
public:
    explicit WorldReadLock(bhkWorld* owner) : mode(0)
    {
        world = owner ? owner->GetWorld2() : nullptr;
        if (world && world->bhkOwner) {
            world->bhkOwner->LockForRead();
        }
    }

    ~WorldReadLock()
    {
        if (world && world->bhkOwner) {
            world->bhkOwner->UnlockForRead();
        }
    }

    ahkpWorld*    world;  // 00
    std::uint32_t mode;   // 08
};

struct bhkPickData
{
    hkpWorldRayCastInput       rayInput;                // 00
    hkpWorldRayCastOutput      rayOutput;               // 30
    hkVector4                  ray;                     // 90
    std::uint64_t              unkA0;                   // A0
    hkpClosestRayHitCollector* closestRayHitCollector;  // A8
    void*                      allRayHitCollector;      // B0
    void*                      allRayHitTempCollector;  // B8
    std::uint8_t               unkC0;                   // C0
};
static_assert(offsetof(bhkPickData, closestRayHitCollector) == 0xA8, "bhkPickData collector offset");

class TESObjectCELL
{
public:
    bhkWorld*   GetbhkWorld() const;
    // Casts the pick data's ray through the cell's Havok world and returns the node it hits.
    NiAVObject* RayCastForHitNode(bhkPickData& pick);  // compared elsewhere: 0x2beb40
};

// Finds the scene graph node a Havok collidable belongs to.
NiAVObject* Function1051de0(const hkpCollidable* collidable);

struct BGSProjectileData
{
    std::uint8_t unk00[0x6C];      // 00
    float        collisionRadius;  // 6C
};

class BGSProjectile
{
public:
    std::uint8_t      unk00[0x80];  // 00
    BGSProjectileData data;         // 80
};
static_assert(offsetof(BGSProjectile, data.collisionRadius) == 0xEC, "collision radius offset");

class Setting
{
public:
    std::uint64_t unk00;  // 00
    float         data;   // 08
};

extern Setting g_setting20a49b0;

class TESObjectREFR
{
public:
    const char* GetDisplayFullName();

    NiAVObject* CastProjectileCollision(BGSProjectile* projectile, bhkPickData& pick);

    std::uint8_t   unk00[0x60];  // 00
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "parent cell offset");
