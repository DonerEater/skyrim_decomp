// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations; 2013 map names; CrashLogger PDB names and Fallout 4 PDB names, some of them through the included shared headers).
// Code origin: the building step follows the merged bhkConvexVerticesShape::Unk_2E (reconstruction/bshavok/bhkConvexVerticesShape_10ae460.cpp); the rest is written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkCharControllerShape, hkCharControllerShape: STANDIN EXE_RTTI; declared again because the merged Globals_10c91d0.h and hkCharControllerShape_10c8be0.h give the two classes no bases
// bhkSerializable::Unk_2E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the name of the base declaration
// a_cinfo, a_vectors, a_unk78, a_radius, a_localToWorld, a_tolerance, a_out, kCharacterMemoryContext: GUESS(low)
#pragma once

#include <cstdint>

#include "bhkConvexVerticesShape_10ae460.h"

// The allocation context the character wrappers switch to.
const std::uint32_t kCharacterMemoryContext = 0x36;

// The game's own hull for characters. The merged hkCharControllerShape_10c8be0.h declares it without its base classes.
class hkCharControllerShape : public hkpConvexVerticesShape
{
public:
    // Hands everything to the hull it derives from.
    hkCharControllerShape(SpacedVectors a_vectors, const hkArray<hkVector4>& a_unk78, float a_radius) :
        hkpConvexVerticesShape(a_vectors, a_unk78, a_radius)
    {
    }

    void GetAabbImpl(const hkTransform& a_localToWorld, float a_tolerance, hkAabb& a_out) const override;  // 07
};
static_assert(sizeof(hkCharControllerShape) == 0x90, "the allocation size the wrapper requests");

// The wrapper of that hull. The merged Globals_10c91d0.h declares it without its base classes.
class bhkCharControllerShape : public bhkConvexVerticesShape
{
public:
    void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, compared: 0x10c8c10
};
