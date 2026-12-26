// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts, names from a sibling symbol file through bhkRigidBody.h; sibling decompilation code through VectorTransforms.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSphereRepShape, bhkConvexShape, bhkSphereShape, bhkTransformShape: EXE_RTTI
// materialID, bhkShape, a_stream, filterInfo: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkShapeCinfo, a_created, bhkConvexShapeCinfo, bhkSphereShapeCinfo, a_radius, bhkTransformShapeCinfo, childShape, a_cinfo, GetSettings, created, bhkConvexShapeCinfo::radius, bhkShape::objectCount, bhkSphereRepShape::objectCount, bhkConvexShape::objectCount, bhkSphereShape::objectCount, bhkSphereShape::Unk_2E: GUESS(low)
#pragma once

#include "bhkRigidBody.h"

struct bhkShapeCinfo : bhkCinfo
{
    std::uint32_t materialID;  // 00
};

class bhkShape : public bhkSerializable
{
public:
    bhkShape() : materialID(0) { ++objectCount; }

    void LinkObject(NiStream& a_stream) override;     // 19, callee at 0x1082d50
    void SaveBinary(NiStream& a_stream) override;     // 1B, callee at 0x1082d70
    bhkShapeCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;

    std::uint32_t materialID;  // 20
    std::uint32_t filterInfo;  // 24
};
static_assert(sizeof(bhkShape) == 0x28, "bhkShape size");

struct bhkConvexShapeCinfo : bhkShapeCinfo
{
    float radius;  // 04
};

// The sphere has no settings of its own beyond the convex radius.
struct bhkSphereShapeCinfo : bhkConvexShapeCinfo
{
    explicit bhkSphereShapeCinfo(float a_radius)
    {
        materialID = 0;
        radius = a_radius;
    }
};
static_assert(sizeof(bhkSphereShapeCinfo) == 0x8, "bhkSphereShapeCinfo size");

struct bhkTransformShapeCinfo : bhkShapeCinfo
{
    const hkpShape* childShape;  // 08
};
static_assert(offsetof(bhkTransformShapeCinfo, childShape) == 0x08, "bhkTransformShapeCinfo child offset");

class bhkSphereRepShape : public bhkShape
{
public:
    bhkSphereRepShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

class bhkConvexShape : public bhkSphereRepShape
{
public:
    bhkConvexShape() { ++objectCount; }

    static std::uint32_t objectCount;
};

class bhkSphereShape : public bhkConvexShape
{
public:
    // Builds the Havok sphere at once.
    explicit bhkSphereShape(bhkSphereShapeCinfo& a_cinfo)
    {
        bhkSphereShape::Unk_2E(&a_cinfo);
        ++objectCount;
    }

    void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, callee at 0x1089d10

    static std::uint32_t objectCount;
};

class bhkTransformShape : public bhkShape
{
public:
    void LinkObject(NiStream& a_stream) override;              // 19, compared: 0x10b3730
    bhkTransformShapeCinfo* Unk_2F(bool& a_created) override;  // 2F

    // The shape's settings record, which is created when it is missing.
    bhkTransformShapeCinfo* GetSettings()
    {
        bool created;
        return Unk_2F(created);
    }
};
