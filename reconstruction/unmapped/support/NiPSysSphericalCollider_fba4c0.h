// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// NiPSysSphericalCollider: CRASHLOGGER_PDB(59818@2026.10.24)
// SphereColliderVec3, SphereColliderMat3, SphereColliderBase, g_sphereColliderZeroVec, g_sphereColliderIdentityMat, SphereColliderRawVec3, x, y, z, m, unk08, colliderObj40, radius48, flags4C, scaledRadius50, lastPos54, worldRot60, worldPos84, worldScale90, invWorldRot94, invWorldPosB8, invWorldScaleC4, a_bounce, a_spawnOnCollide, a_dieOnCollide, a_spawnModifier, a_colliderObj, a_radius, a_rhs: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A point that starts as the global zero vector.
struct SphereColliderVec3
{
    float x;
    float y;
    float z;

    // Copies the global zero vector.
    SphereColliderVec3();
};

extern SphereColliderVec3 g_sphereColliderZeroVec;

// Copies the global zero vector into the point.
inline SphereColliderVec3::SphereColliderVec3()
    : x(g_sphereColliderZeroVec.x)
    , y(g_sphereColliderZeroVec.y)
    , z(g_sphereColliderZeroVec.z)
{
}

static_assert(sizeof(SphereColliderVec3) == 0x0C, "layout");

struct SphereColliderRawVec3
{
    float x;
    float y;
    float z;

    SphereColliderRawVec3& operator=(const SphereColliderRawVec3& a_rhs)
    {
        x = a_rhs.x;
        y = a_rhs.y;
        z = a_rhs.z;
        return *this;
    }
};

static_assert(sizeof(SphereColliderRawVec3) == 0x0C, "layout");

struct SphereColliderMat3
{
    float m[3][3];
};

extern SphereColliderMat3 g_sphereColliderIdentityMat;

static_assert(sizeof(SphereColliderMat3) == 0x24, "layout");

class SphereColliderBase
{
public:
    std::uint8_t unk08[0x38];

    SphereColliderBase(float a_bounce, bool a_spawnOnCollide, bool a_dieOnCollide, void* a_spawnModifier);
    virtual ~SphereColliderBase();
};

static_assert(sizeof(SphereColliderBase) == 0x40, "layout");

class NiPSysSphericalCollider : public SphereColliderBase
{
public:
    void* colliderObj40;
    float radius48;
    std::uint32_t flags4C;
    float scaledRadius50;
    SphereColliderVec3 lastPos54;
    SphereColliderMat3 worldRot60;
    SphereColliderRawVec3 worldPos84;
    float worldScale90;
    SphereColliderMat3 invWorldRot94;
    SphereColliderRawVec3 invWorldPosB8;
    float invWorldScaleC4;

    NiPSysSphericalCollider(
        float a_bounce,
        bool a_spawnOnCollide,
        bool a_dieOnCollide,
        void* a_spawnModifier,
        void* a_colliderObj,
        float a_radius);
};

static_assert(offsetof(NiPSysSphericalCollider, colliderObj40) == 0x40, "layout");
static_assert(offsetof(NiPSysSphericalCollider, radius48) == 0x48, "layout");
static_assert(offsetof(NiPSysSphericalCollider, scaledRadius50) == 0x50, "layout");
static_assert(offsetof(NiPSysSphericalCollider, lastPos54) == 0x54, "layout");
static_assert(offsetof(NiPSysSphericalCollider, worldRot60) == 0x60, "layout");
static_assert(offsetof(NiPSysSphericalCollider, worldPos84) == 0x84, "layout");
static_assert(offsetof(NiPSysSphericalCollider, worldScale90) == 0x90, "layout");
static_assert(offsetof(NiPSysSphericalCollider, invWorldRot94) == 0x94, "layout");
static_assert(offsetof(NiPSysSphericalCollider, invWorldPosB8) == 0xB8, "layout");
static_assert(offsetof(NiPSysSphericalCollider, invWorldScaleC4) == 0xC4, "layout");
static_assert(sizeof(NiPSysSphericalCollider) == 0xC8, "layout");
