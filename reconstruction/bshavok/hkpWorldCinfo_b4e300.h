// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpWorldCinfo: STANDIN EXE_RTTI; a partial view, only what the function uses is typed; CrashLogger names the derived bhkWorldCinfo as the owner of this address, but the members that are written belong to this base
// hkAabb: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the whole box, with plain vectors as corners
// gravity, broadPhaseWorldAabb, min, max: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionb4e300, a_edgeLength, unk20, unk50: GUESS(low)
// hkReferencedObject, hkVector4, quad: from bshavok/hkReferencedObject.h and bshavok/hkVector4.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkReferencedObject.h"
#include "hkVector4.h"

// An axis-aligned box, given by its two corners; declared as in the merged bshavok/bhkRigidBody.h, whose other classes are not needed here.
struct hkAabb
{
    __m128 min;  // 00
    __m128 max;  // 10
};
static_assert(sizeof(hkAabb) == 0x20, "hkAabb size");

// Declared again: the merged bshavok/hkpWorldCinfo_2d1c30.h keeps the members written here as untyped bytes.
class hkpWorldCinfo : public hkReferencedObject
{
public:
    // Makes the world box a cube around the origin with this edge length.
    void Functionb4e300(float a_edgeLength);  // compared: 0xb4e300

    hkVector4     gravity;              // 010
    std::uint64_t unk20[2];             // 020
    hkAabb        broadPhaseWorldAabb;  // 030
    std::uint64_t unk50[22];            // 050
};
static_assert(offsetof(hkpWorldCinfo, broadPhaseWorldAabb) == 0x30, "hkpWorldCinfo::broadPhaseWorldAabb offset");
static_assert(sizeof(hkpWorldCinfo) == 0x100, "hkpWorldCinfo size");
