// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleTriIntersector_f466d0::NiCapsuleTriIntersector_f466d0, NiBoundingVolume_f466d0, NiSegment_f466d0, NiCapsule_f466d0, NiCapsuleBV_f466d0, NiTrigon_f466d0, NiIntersector_f466d0, m_kOrigin, m_kDirection, m_kEdge0, m_kEdge1, m_kSegment, m_fRadius, m_kCenter, m_kAxis, m_fExtent, m_kCapsule, m_kTri, m_fMaxTime, m_fDerivativeTimeStep, m_fInvDerivativeTimeStep, m_fPseudodistanceThreshold, m_iMaxIterations, m_eIntersectionType, m_fContactTime, m_kContactPoint, m_kContactNormal, m_fInvRadiusSqr, m_fParameter0, m_fParameter1, kCapsule, kP0, kP1, kP2, fMaxTime, fDerivativeTimeStep, fPseudodistanceThreshold, iMaxIterations: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiPoint3, g_pointOrigin331c458: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>

#include "gamebryo/nimain/NiPoint3_f23b90.h"

// The base of the collision volumes.
class NiBoundingVolume_f466d0
{
public:
    virtual ~NiBoundingVolume_f466d0();  // 00
};

// A line from one point along a direction.
struct NiSegment_f466d0
{
    NiPoint3 m_kOrigin;     // 00
    NiPoint3 m_kDirection;  // 0C
};

// Every point within a radius of a segment.
struct NiCapsule_f466d0
{
    NiSegment_f466d0 m_kSegment;  // 00
    float m_fRadius;              // 18
};

// A collision volume with the shape of a capsule.
class NiCapsuleBV_f466d0 : public NiBoundingVolume_f466d0
{
public:
    NiPoint3 m_kCenter;           // 08
    NiPoint3 m_kAxis;             // 14
    float m_fExtent;              // 20
    NiCapsule_f466d0 m_kCapsule;  // 24
};
static_assert(sizeof(NiCapsuleBV_f466d0) == 0x40, "NiCapsuleBV size");

// A triangle, kept as a corner and the two edges that leave it.
struct NiTrigon_f466d0
{
    // Starts with everything at the zero point.
    NiTrigon_f466d0() : m_kOrigin(g_pointOrigin331c458), m_kEdge0(g_pointOrigin331c458), m_kEdge1(g_pointOrigin331c458) {}

    NiPoint3 m_kOrigin;  // 00
    NiPoint3 m_kEdge0;   // 0C
    NiPoint3 m_kEdge1;   // 18
};

// The common base of the searches for the first contact of two moving shapes.
class NiIntersector_f466d0
{
public:
    NiIntersector_f466d0(float fMaxTime, float fDerivativeTimeStep, float fPseudodistanceThreshold, int iMaxIterations);  // external: 0xf43660
    virtual ~NiIntersector_f466d0();  // 00

    float m_fMaxTime;                  // 08
    float m_fDerivativeTimeStep;       // 0C
    float m_fInvDerivativeTimeStep;    // 10
    float m_fPseudodistanceThreshold;  // 14
    int m_iMaxIterations;              // 18
    int m_eIntersectionType;           // 1C
    float m_fContactTime;              // 20
    NiPoint3 m_kContactPoint;          // 24
    NiPoint3 m_kContactNormal;         // 30
};
static_assert(sizeof(NiIntersector_f466d0) == 0x40, "NiIntersector size");

// Searches for the first contact of a capsule and a triangle.
class NiCapsuleTriIntersector_f466d0 : public NiIntersector_f466d0
{
public:
    NiCapsuleTriIntersector_f466d0(const NiCapsuleBV_f466d0& kCapsule, const NiPoint3& kP0, const NiPoint3& kP1, const NiPoint3& kP2,
        float fMaxTime, float fDerivativeTimeStep, float fPseudodistanceThreshold, int iMaxIterations);  // compared: 0xf466d0
    ~NiCapsuleTriIntersector_f466d0() override;

    const NiCapsuleBV_f466d0& m_kCapsule;  // 40
    NiTrigon_f466d0 m_kTri;                // 48
    float m_fInvRadiusSqr;                 // 6C
    float m_fParameter0;                   // 70
    float m_fParameter1;                   // 74
};
static_assert(sizeof(NiCapsuleTriIntersector_f466d0) == 0x78, "NiCapsuleTriIntersector size");
