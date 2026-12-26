// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NiSphereTriIntersector_f49f90::ComputeContactInformation, NiSphereTriIntersector_f49f90, NiIntersector_f49f90, NiTrigon_f49f90, ComputeContactInformation, Pseudodistance, GetNormal, Test, Find: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NiPoint3_f49f90, NiSphereBV_f49f90, IntersectionType, kInvalid, kEmpty, kContact, kOverlap, x, y, z, origin, edge0, edge1, maxTime, derivativeTimeStep, invDerivativeTimeStep, pseudodistanceThreshold, maxIterations, intersectionType, contactTime, contactPoint, contactNormal, sphere, triangle, invRadiusSqr, parameter0, parameter1, a_x, a_y, a_z, a_other, a_scalar, a_point, a_velocity0, a_velocity1, a_time: GUESS(low); the contact of a moving sphere and a moving triangle
#pragma once

class NiSphereBV_f49f90;

struct NiPoint3_f49f90 {
    NiPoint3_f49f90() {}
    NiPoint3_f49f90(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3_f49f90(const NiPoint3_f49f90& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}
    NiPoint3_f49f90& operator=(const NiPoint3_f49f90& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }
    NiPoint3_f49f90 operator+(const NiPoint3_f49f90& a_other) const { return NiPoint3_f49f90(x + a_other.x, y + a_other.y, z + a_other.z); }
    NiPoint3_f49f90 operator-() const { return NiPoint3_f49f90(-x, -y, -z); }
    NiPoint3_f49f90& operator+=(const NiPoint3_f49f90& a_other)
    {
        x += a_other.x;
        y += a_other.y;
        z += a_other.z;
        return *this;
    }
    friend NiPoint3_f49f90 operator*(float a_scalar, const NiPoint3_f49f90& a_point)
    {
        return NiPoint3_f49f90(a_scalar * a_point.x, a_scalar * a_point.y, a_scalar * a_point.z);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A triangle as one corner and two edges.
class NiTrigon_f49f90 {
public:
    NiPoint3_f49f90 GetNormal() const;  // callee at 0xf46480

    NiPoint3_f49f90 origin;  // 00
    NiPoint3_f49f90 edge0;   // 0C
    NiPoint3_f49f90 edge1;   // 18
};

// The base of the tests between two moving shapes.
class NiIntersector_f49f90 {
public:
    enum IntersectionType {
        kInvalid = 0,
        kEmpty = 1,
        kContact = 2,
        kOverlap = 3,
    };

    virtual ~NiIntersector_f49f90();                                                                          // 00
    virtual void Test(const NiPoint3_f49f90& a_velocity0, const NiPoint3_f49f90& a_velocity1);                // 01
    virtual void Find(const NiPoint3_f49f90& a_velocity0, const NiPoint3_f49f90& a_velocity1);                // 02
    virtual float Pseudodistance(const NiPoint3_f49f90& a_velocity0, const NiPoint3_f49f90& a_velocity1, float a_time) const = 0;  // 03
    virtual void ComputeContactInformation(const NiPoint3_f49f90& a_velocity0, const NiPoint3_f49f90& a_velocity1) = 0;            // 04

protected:
    float maxTime;                      // 08
    float derivativeTimeStep;           // 0C
    float invDerivativeTimeStep;        // 10
    float pseudodistanceThreshold;      // 14
    int maxIterations;                  // 18
    IntersectionType intersectionType;  // 1C
    float contactTime;                  // 20
    NiPoint3_f49f90 contactPoint;       // 24
    NiPoint3_f49f90 contactNormal;      // 30
};

// Tests a sphere against one triangle.
class NiSphereTriIntersector_f49f90 : public NiIntersector_f49f90 {
public:
    float Pseudodistance(const NiPoint3_f49f90& a_velocity0, const NiPoint3_f49f90& a_velocity1, float a_time) const override;
    void ComputeContactInformation(const NiPoint3_f49f90& a_velocity0, const NiPoint3_f49f90& a_velocity1) override;  // compared: 0xf49f90

private:
    const NiSphereBV_f49f90& sphere;  // 40
    NiTrigon_f49f90 triangle;         // 48
    float invRadiusSqr;               // 6C
    float parameter0;                 // 70
    float parameter1;                 // 74
};
