// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleTriIntersector_f46890::Pseudodistance, NiCapsuleTriIntersector_f46890, NiIntersector_f46890, NiBoundingVolume_f46890, NiCapsuleBV_f46890, NiCapsule_f46890, NiSegment_f46890, NiTrigon_f46890, Pseudodistance, ComputeContactInformation, GetSegment, Test, Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiPoint3_f46890, SqrDistance_f46890, x, y, z, origin, direction, segment, radius, edge0, edge1, center, axis, extent, capsule, maxTime, derivativeTimeStep, invDerivativeTimeStep, pseudodistanceThreshold, maxIterations, intersectionType, contactTime, contactPoint, contactNormal, triangle, invRadiusSqr, parameter0, parameter1, a_x, a_y, a_z, a_other, a_scalar, a_point, a_segment, a_triangle, a_segmentParameter, a_triangleParameter0, a_triangleParameter1, a_velocity0, a_velocity1, a_time, scaled, movedSegment, movedTriangle, segmentParameter: GUESS(low); the distance of a moving capsule and a moving triangle
#pragma once

struct NiPoint3_f46890 {
    NiPoint3_f46890() {}
    NiPoint3_f46890(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3_f46890(const NiPoint3_f46890& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    NiPoint3_f46890& operator+=(const NiPoint3_f46890& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }
    NiPoint3_f46890& operator*=(float a_scalar)
    {
        x *= a_scalar;
        y *= a_scalar;
        z *= a_scalar;
        return *this;
    }
    friend NiPoint3_f46890 operator*(float a_scalar, const NiPoint3_f46890& a_point)
    {
        NiPoint3_f46890 scaled(a_point);
        scaled *= a_scalar;
        return scaled;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiSegment_f46890 {
    NiPoint3_f46890 origin;     // 00
    NiPoint3_f46890 direction;  // 0C
};

struct NiCapsule_f46890 {
    NiSegment_f46890 segment;  // 00
    float radius;              // 18
};

// A triangle as one corner and two edges.
struct NiTrigon_f46890 {
    NiPoint3_f46890 origin;  // 00
    NiPoint3_f46890 edge0;   // 0C
    NiPoint3_f46890 edge1;   // 18
};

// The squared distance of a segment and a triangle, and where on both it is reached.
float SqrDistance_f46890(const NiSegment_f46890& a_segment, const NiTrigon_f46890& a_triangle, float& a_segmentParameter,
                         float& a_triangleParameter0, float& a_triangleParameter1);  // callee at 0xf47490

// Partial view of NiBoundingVolume: the base of the capsule. No data members: partial view of NiBoundingVolume.
class NiBoundingVolume_f46890 {
public:
    virtual ~NiBoundingVolume_f46890();  // 00
};

class NiCapsuleBV_f46890 : public NiBoundingVolume_f46890 {
public:
    const NiSegment_f46890& GetSegment() const { return capsule.segment; }

private:
    NiPoint3_f46890 center;    // 08
    NiPoint3_f46890 axis;      // 14
    float extent;              // 20
    NiCapsule_f46890 capsule;  // 24
};

// The base of the tests between two moving shapes.
class NiIntersector_f46890 {
public:
    virtual ~NiIntersector_f46890();                                                                          // 00
    virtual void Test(const NiPoint3_f46890& a_velocity0, const NiPoint3_f46890& a_velocity1);                // 01
    virtual void Find(const NiPoint3_f46890& a_velocity0, const NiPoint3_f46890& a_velocity1);                // 02
    virtual float Pseudodistance(const NiPoint3_f46890& a_velocity0, const NiPoint3_f46890& a_velocity1, float a_time) const = 0;  // 03
    virtual void ComputeContactInformation(const NiPoint3_f46890& a_velocity0, const NiPoint3_f46890& a_velocity1) = 0;            // 04

protected:
    float maxTime;                  // 08
    float derivativeTimeStep;       // 0C
    float invDerivativeTimeStep;    // 10
    float pseudodistanceThreshold;  // 14
    int maxIterations;              // 18
    int intersectionType;           // 1C
    float contactTime;              // 20
    NiPoint3_f46890 contactPoint;   // 24
    NiPoint3_f46890 contactNormal;  // 30
};

// Tests a capsule against one triangle.
class NiCapsuleTriIntersector_f46890 : public NiIntersector_f46890 {
public:
    float Pseudodistance(const NiPoint3_f46890& a_velocity0, const NiPoint3_f46890& a_velocity1, float a_time) const override;  // compared: 0xf46890
    void ComputeContactInformation(const NiPoint3_f46890& a_velocity0, const NiPoint3_f46890& a_velocity1) override;

private:
    const NiCapsuleBV_f46890& capsule;  // 40
    NiTrigon_f46890 triangle;           // 48
    float invRadiusSqr;                 // 6C
    mutable float parameter0;           // 70
    mutable float parameter1;           // 74
};
