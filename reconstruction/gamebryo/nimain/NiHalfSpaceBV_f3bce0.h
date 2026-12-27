// Source exposure: mixed (community declarations; the pinned image listing and its RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiHalfSpaceBV: EXE_RTTI
// NiBoundingVolume: declared and labelled in NiBoundingVolume.h
// NiPoint3, NiPlane, normal, constant: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// Create, plane, center, unk24, a_center, a_normal: GUESS(low); the constructor makes the plane at 0x08 and copies its first argument to 0x18
// MemoryManager, Instance, Allocate: declared and labelled in bscore/MemoryManager.h
// g_point331c458, g_direction20ced58, a_size: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "NiBoundingVolume.h"

class NiPoint3
{
public:
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

class NiPlane
{
public:
    NiPoint3 normal;    // 00
    float    constant;  // 0C
};
static_assert(sizeof(NiPlane) == 0x10, "NiPlane size");

extern const NiPoint3 g_point331c458;
extern const NiPoint3 g_direction20ced58;

// A volume that takes up everything on one side of a plane.
class NiHalfSpaceBV : public NiBoundingVolume
{
public:
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    NiHalfSpaceBV(const NiPoint3& a_center, const NiPoint3& a_normal);  // callee at 0xf3bb80

    // Makes a volume with the default plane. The argument is not used.
    static NiHalfSpaceBV* Create(void* a_unused);  // compared: 0xf3bce0

    NiPlane       plane;   // 08
    NiPoint3      center;  // 18
    std::uint32_t unk24;   // 24
};
static_assert(sizeof(NiHalfSpaceBV) == 0x28, "NiHalfSpaceBV size");
