// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; the public Fallout 3 sibling decompilation; community headers, the public New Vegas sibling decompilation through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_f2.cpp:207
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_e_f2.cpp:353
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_0_f2.cpp:155
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_f2.cpp:6
// Adapted bodies: the small accessors of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
// NiPlane, NiSegment, NiCapsule, NiTrigon, NiBoundingVolume, NiStream, NiTransform: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// FindIntersect, a_time, a_volume0, a_velocity0, a_volume1, a_velocity1, a_intersectTime, a_intersectPoint, a_calcNormals, a_normal0, a_normal1: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in gamebryo/nimain/NiUnionBV_f3dfd0.h
// NiBoxBV, NiCapsuleBV, GetNormal, Distance, GetCenter, GetBox, GetAxis, GetExtent, GetCapsule: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// LoadBinary, SaveBinary, Type, WhichObjectIntersect, UpdateWorldData, Create, Clone, Copy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_kNormal, m_fConstant, m_kCenter, m_fRadius, m_kOrigin, m_kDirection, m_kSegment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// m_kEdge0, m_kEdge1, m_kBox, m_kAxis, m_fExtent, m_kCapsule: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiPoint3: from gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// Adapted bodies: GetAxis follows momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_f2.cpp:6 (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_5_f2.cpp:134 resembles GetAxis (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; comments there attribute macros of that text to the library).
// Adapted bodies: Distance is treated as adapted; the source cited next has a body of the same shape.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16019
// GetPoint, a_fraction: GUESS(low)
// BoxSphereTestIntersect, a_time, a_box, a_boxVelocity, a_sphere, a_sphereVelocity: GUESS(low); named after NiSphereBV::SphereTriTestIntersect
#pragma once

#include "NiBox_f42eb0.h"

class NiStream;
class NiTransform;

class NiPlane
{
public:
    const NiPoint3& GetNormal() const { return m_kNormal; }

    // The signed distance of a point from the plane, positive on the side the normal points to.
    float Distance(const NiPoint3& a_point) const { return m_kNormal.Dot(a_point) - m_fConstant; }

    NiPoint3 m_kNormal;    // 00
    float    m_fConstant;  // 0C
};

class NiSegment
{
public:
    NiPoint3 GetPoint(float a_fraction) const;  // callee at 0xf4e950

    NiPoint3 m_kOrigin;     // 00
    NiPoint3 m_kDirection;  // 0C
};

class NiCapsule
{
public:
    NiSegment m_kSegment;  // 00
    float     m_fRadius;   // 18
};

class NiTrigon
{
public:
    NiPoint3 m_kOrigin;  // 00
    NiPoint3 m_kEdge0;   // 0C
    NiPoint3 m_kEdge1;   // 18
};

// The base of the collision volumes.
class NiBoundingVolume
{
public:
    virtual void              LoadBinary(NiStream& a_stream);                                        // 00
    virtual void              SaveBinary(NiStream& a_stream);                                        // 01
    virtual ~NiBoundingVolume();                                                                     // 02
    virtual int               Type() const;                                                          // 03
    virtual unsigned int      WhichObjectIntersect() const;                                          // 04
    virtual void              UpdateWorldData(const NiBoundingVolume& a_model, const NiTransform& a_world);  // 05
    virtual NiBoundingVolume* Clone() const;                                                         // 06
    virtual NiBoundingVolume* Create() const;                                                        // 07
    virtual void              Copy(const NiBoundingVolume& a_source);                                // 08
    virtual bool              operator==(const NiBoundingVolume& a_other) const;                     // 09

    // Whether two moving volumes of any kind touch within the time span; fills in the contact when they do.
    static bool FindIntersect(float a_time, const NiBoundingVolume& a_volume0, const NiPoint3& a_velocity0, const NiBoundingVolume& a_volume1,
        const NiPoint3& a_velocity1, float& a_intersectTime, NiPoint3& a_intersectPoint, bool a_calcNormals, NiPoint3& a_normal0,
        NiPoint3& a_normal1);  // callee at 0xf25c60, declared only
};

class NiBoxBV : public NiBoundingVolume
{
public:
    const NiBox&    GetBox() const { return m_kBox; }
    const NiPoint3& GetCenter() const { return m_kBox.m_kCenter; }
    const NiPoint3& GetAxis(int a_index) const { return m_kBox.m_akAxis[a_index]; }
    float           GetExtent(int a_index) const { return m_kBox.m_afExtent[a_index]; }

    static bool BoxSphereTestIntersect(float a_time, const NiBoundingVolume& a_box, const NiPoint3& a_boxVelocity,
        const NiBoundingVolume& a_sphere, const NiPoint3& a_sphereVelocity);

    // The normal at the faces that the three signs choose, for the given relative velocity.
    NiPoint3 GetNormal(int a_sign0, int a_sign1, int a_sign2, const NiPoint3 a_velocity) const;  // callee at 0xf37bb0

private:
    NiBox m_kBox;  // 08
};

class NiCapsuleBV : public NiBoundingVolume
{
public:
    const NiCapsule& GetCapsule() const { return m_kCapsule; }

private:
    NiPoint3  m_kCenter;   // 08
    NiPoint3  m_kAxis;     // 14
    float     m_fExtent;   // 20
    NiCapsule m_kCapsule;  // 24
};
static_assert(sizeof(NiCapsuleBV) == 0x40, "NiCapsuleBV size");
