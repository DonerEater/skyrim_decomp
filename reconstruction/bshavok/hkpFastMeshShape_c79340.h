// Source exposure: mixed (the executable's run-time type information; community declarations; sibling sources; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing, except the inline constructor of hkpTriangleShape, adapted from the sibling body cited below; declarations as labelled below
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/collide/shape/deprecated/fastmesh/hkpfastmeshshape.cpp:52
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRotation, hkTransform, hkAabb, HK_INVALID_SHAPE_KEY, hkpShape, hkpShapeType, hkpShapeContainer, hkpShapeContainer::ReferencePolicy, hkpShapeCollection, hkpShapeKey, hkpShapeBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); hkpShapeType is partial; with their virtual functions, parameters and members, some of the types only as plain pointers or integers
// hkpMeshShape: EXE_RTTI
// hkpMeshShapeSubpart, vertexBase, vertexStriding, indexBase, indexStriding, flipAlternateTriangles, triangleOffset: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the subpart class in src/havok/physics/collide/shape/deprecated/fastmesh/hkpfastmeshshape.cpp, without its member prefix; offsets from the listings
// vertexScale, parts, unk members: GUESS(low); offsets from the listings; weldingInfo, weldingType and radius of hkpMeshShape are named after the triangle members they are copied to
// hkVector4, hkArray: from hkVector4_b06940.h, hkReferencedObject: from hkReferencedObject_aa26b0.h, labelled there
// hkpFastMeshShape, hkpTriangleShape: EXE_RTTI
// hkpSphereRepShape, hkpConvexShape: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; with their virtual functions, parameters and members
// weldingInfo, weldingType, isExtruded, vertexA, vertexB, vertexC, extrusion: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); the triangle's inline constructor in src/havok/physics/collide/shape/deprecated/fastmesh/hkpfastmeshshape.cpp
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

#include "hkReferencedObject_aa26b0.h"
#include "hkVector4_b06940.h"

// Partial declarations for the units of this batch: other units of these classes still keep their own.

class hkClass;
class hkStatisticsCollector;
class hkpCdBody;
class hkpRayHitCollector;
class hkpShapeRayBundleCastInput;
class hkpShapeRayBundleCastOutput;
class hkpShapeContainer;
struct hkVector4Comparison;
struct hkpShapeRayCastInput;
struct hkpShapeRayCastOutput;

struct hkRotation
{
    hkVector4 col0;  // 00
    hkVector4 col1;  // 10
    hkVector4 col2;  // 20
};

class hkTransform
{
public:
    hkRotation rotation;    // 00
    hkVector4 translation;  // 30
};
static_assert(sizeof(hkTransform) == 0x40, "hkTransform size");

class hkAabb
{
public:
    hkVector4 min;  // 00
    hkVector4 max;  // 10
};

using hkpShapeKey = std::uint32_t;

constexpr hkpShapeKey HK_INVALID_SHAPE_KEY = 0xFFFFFFFF;

struct alignas(0x10) hkpShapeBuffer
{
    char buf[512];  // 000
};

enum class hkpShapeType : std::int32_t
{
    kTriangle = 3,
    kBVTree = 8,
    kList = 9,
    kMOPP = 10,
    kConvexTransform = 12,
};

class hkpShape : public hkReferencedObject
{
public:
    // The shared hkReferencedObject declares slot 00 only; slots 01 and 02 belong to it as well.
    virtual const hkClass* GetClassType() const;                                                                     // 01
    virtual void CalcContentStatistics(hkStatisticsCollector* a_collector, const hkClass* a_class) const;            // 02
    virtual float GetMaximumProjection(const hkVector4& a_direction) const;                                          // 03
    virtual const hkpShapeContainer* GetContainer() const;                                                           // 04
    virtual bool IsConvex() const;                                                                                   // 05
    virtual std::int32_t CalcSizeForSpu(const void* a_input, std::int32_t a_spuBufferSizeLeft) const;                // 06
    virtual void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const = 0;         // 07
    virtual bool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const = 0;        // 08
    virtual void CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody,
                                          hkpRayHitCollector& a_collector) const = 0;                                // 09
    virtual hkVector4Comparison CastRayBundleImpl(const hkpShapeRayBundleCastInput& a_input,
                                                  hkpShapeRayBundleCastOutput& a_output,
                                                  const hkVector4Comparison& a_mask) const;                          // 0A

    void* userData;       // 10
    hkpShapeType type;    // 18
    std::uint32_t pad1C;  // 1C

protected:
    explicit hkpShape(hkpShapeType a_type)
    {
        memSizeAndFlags = 0xFFFF;
        referenceCount = 1;
        userData = nullptr;
        type = a_type;
    }
};
static_assert(sizeof(hkpShape) == 0x20, "hkpShape size");

class hkpShapeContainer
{
public:
    enum class ReferencePolicy : std::int32_t
    {
        kIgnore,
        kIncrement,
    };

    virtual ~hkpShapeContainer();                                                                // 00
    virtual std::int32_t GetNumChildShapes() const;                                              // 01
    virtual hkpShapeKey GetFirstKey() const = 0;                                                 // 02
    virtual hkpShapeKey GetNextKey(hkpShapeKey a_oldKey) const = 0;                              // 03
    virtual std::uint32_t GetCollisionFilterInfo(hkpShapeKey a_key) const;                       // 04
    virtual const hkpShape* GetChildShape(hkpShapeKey a_key, hkpShapeBuffer& a_buffer) const = 0;  // 05
    virtual bool IsWeldingEnabled() const;                                                       // 06
};
static_assert(sizeof(hkpShapeContainer) == 0x8, "hkpShapeContainer size");

class hkpShapeCollection : public hkpShape, public hkpShapeContainer
{
public:
    float GetMaximumProjection(const hkVector4& a_direction) const override;                             // 03
    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07

    virtual void InitWeldingInfo(std::int32_t a_weldingType);                    // 0B
    virtual void SetWeldingInfo(hkpShapeKey a_key, std::int16_t a_weldingInfo);  // 0C

    bool disableWelding;          // 28
    std::uint8_t collectionType;  // 29
    std::uint16_t pad2A;          // 2A
    std::uint32_t pad2C;          // 2C
};
static_assert(sizeof(hkpShapeCollection) == 0x30, "hkpShapeCollection size");

// One vertex buffer with its triangles and materials.
struct hkpMeshShapeSubpart
{
    const char* vertexBase;               // 00
    std::int32_t vertexStriding;          // 08
    std::uint32_t unk0C;                  // 0C
    const char* indexBase;                // 10
    std::uint32_t unk18;                  // 18
    std::int32_t indexStriding;           // 1C
    std::int32_t flipAlternateTriangles;  // 20
    std::uint32_t unk24;                  // 24
    std::uint64_t unk28;                  // 28
    std::uint64_t unk30;                  // 30
    std::uint64_t unk38;                  // 38
    std::uint64_t unk40;                  // 40
    std::int32_t triangleOffset;          // 48
    std::uint32_t unk4C;                  // 4C
};
static_assert(sizeof(hkpMeshShapeSubpart) == 0x50, "hkpMeshShapeSubpart size");

class hkpMeshShape : public hkpShapeCollection
{
public:
    std::uint32_t GetCollisionFilterInfo(hkpShapeKey a_key) const override;                    // 04
    const hkpShape* GetChildShape(hkpShapeKey a_key, hkpShapeBuffer& a_buffer) const override;  // 05

    hkVector4 vertexScale;               // 30
    std::uint64_t unk40;                 // 40
    hkArray<hkpMeshShapeSubpart> parts;  // 48
    hkArray<std::uint16_t> weldingInfo;  // 58
    std::uint8_t weldingType;            // 68
    std::uint8_t unk69[3];               // 69
    float radius;                        // 6C
};
static_assert(offsetof(hkpMeshShape, parts) == 0x48, "hkpMeshShape::parts offset");
static_assert(offsetof(hkpMeshShape, radius) == 0x6C, "hkpMeshShape::radius offset");

class hkpSphereRepShape : public hkpShape
{
public:
    virtual std::int32_t GetNumCollisionSpheresImpl() = 0;           // 0B
    virtual const void* GetCollisionSpheresImpl(void* a_sphereBuffer) = 0;  // 0C

protected:
    explicit hkpSphereRepShape(hkpShapeType a_type) : hkpShape(a_type) {}
};

class hkpConvexShape : public hkpSphereRepShape
{
public:
    virtual void GetCentreImpl(hkVector4& a_centreOut) = 0;  // 0D
    virtual void Unk_0E() = 0;                               // 0E
    virtual void Unk_0F() = 0;                               // 0F
    virtual std::uint32_t Unk_10();                          // 10
    virtual void Unk_11();                                   // 11

    float radius;  // 20

protected:
    hkpConvexShape(hkpShapeType a_type, float a_radius) : hkpSphereRepShape(a_type), radius(a_radius) {}
};

class hkpTriangleShape : public hkpConvexShape
{
public:
    hkpTriangleShape(float a_radius, std::uint16_t a_weldingInfo, std::uint8_t a_weldingType) :
        hkpConvexShape(hkpShapeType::kTriangle, a_radius),
        weldingInfo(a_weldingInfo),
        weldingType(a_weldingType),
        isExtruded(0)
    {
        // No extrusion until a caller sets one.
        extrusion.quad = _mm_setzero_ps();
    }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;    // 07
    bool CastRayImpl(const hkpShapeRayCastInput& a_input, hkpShapeRayCastOutput& a_output) const override;   // 08
    void CastRayWithCollectorImpl(const hkpShapeRayCastInput& a_input, const hkpCdBody& a_cdBody,
                                  hkpRayHitCollector& a_collector) const override;                           // 09
    std::int32_t GetNumCollisionSpheresImpl() override;                                                      // 0B
    const void* GetCollisionSpheresImpl(void* a_sphereBuffer) override;                                      // 0C
    void GetCentreImpl(hkVector4& a_centreOut) override;                                                     // 0D
    void Unk_0E() override;                                                                                  // 0E
    void Unk_0F() override;                                                                                  // 0F

    std::uint16_t weldingInfo;  // 28
    std::uint8_t weldingType;   // 2A
    std::uint8_t isExtruded;    // 2B
    std::uint32_t pad2C;        // 2C
    hkVector4 vertexA;          // 30
    hkVector4 vertexB;          // 40
    hkVector4 vertexC;          // 50
    hkVector4 extrusion;        // 60
};
static_assert(offsetof(hkpTriangleShape, weldingInfo) == 0x28, "hkpTriangleShape::weldingInfo offset");
static_assert(sizeof(hkpTriangleShape) == 0x70, "hkpTriangleShape size");

// A mesh of one subpart with 16-bit indices.
class hkpFastMeshShape : public hkpMeshShape
{
public:
    const hkpShape* GetChildShape(hkpShapeKey a_key, hkpShapeBuffer& a_buffer) const override;  // 05
};
