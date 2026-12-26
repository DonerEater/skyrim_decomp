// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the building step follows the merged bhkConvexVerticesShape::Unk_2E (reconstruction/bshavok/bhkConvexVerticesShape_10ae460.cpp); the constructors are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkSphereRepShape_10af440, bhkConvexShape_10af440, bhkConvexVerticesShape_10af440: STANDIN EXE_RTTI; the image's names without the suffix
// bhkSerializable::Unk_2E, bhkSerializable::Unk_2F: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names of the base declarations
// objectCount, a_info, a_cinfo, a_created: GUESS(low)
#pragma once

#include <cstdint>

#include "bhkConvexVerticesShape_10ae460.h"

// The wrappers of Havok's round and convex shapes, declared again with their constructors: the merged classes in
// bhkCapsuleShape_1088490.h leave out bhkSphereRepShape and count no objects between bhkShape and the shape itself.
class bhkSphereRepShape_10af440 : public bhkShape
{
public:
    // Counts one more round shape.
    bhkSphereRepShape_10af440() { ++objectCount; }

    static std::uint32_t objectCount;
};

class bhkConvexShape_10af440 : public bhkSphereRepShape_10af440
{
public:
    // Counts one more convex shape.
    bhkConvexShape_10af440() { ++objectCount; }

    // Declared so that the failure path of a derived constructor calls it.
    ~bhkConvexShape_10af440() override;  // callee at 0x1083bd0

    static std::uint32_t objectCount;
};

class bhkConvexVerticesShape_10af440 : public bhkConvexShape_10af440
{
public:
    explicit bhkConvexVerticesShape_10af440(bhkConvexVerticesShapeCinfo* a_info);  // compared: 0x10af440

    void Unk_2E(bhkCinfo* a_cinfo) override;     // 2E
    bhkCinfo* Unk_2F(bool& a_created) override;  // 2F

    static std::uint32_t objectCount;
};
static_assert(sizeof(bhkConvexVerticesShape_10af440) == 0x28, "a convex wrapper adds no members to bhkShape");
