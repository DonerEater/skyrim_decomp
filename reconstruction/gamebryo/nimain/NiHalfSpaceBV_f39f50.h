// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiHalfSpaceBV, NiBoundingVolume: EXE_RTTI
// NiBoundingVolume::Slot00..Slot06, NiBoundingVolume::Clone, NiHalfSpaceBV::Clone, NiHalfSpaceBV::SetPlane: GUESS(low); the function table of the class has the compared function in slot 07
// NiHalfSpaceBV::plane, NiHalfSpaceBV::point, a_plane, a_point, a_size: GUESS(low)
// MemoryManager, NiPlane, NiPoint3: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiPlane_ef7640.h"

// The base of the bounding volumes. Its destructor is not in the function table; a constructor that is left early runs it.
class NiBoundingVolume
{
public:
    NiBoundingVolume() {}
    ~NiBoundingVolume();  // callee at 0xf38300, declared only

    virtual void Slot00();                   // 00
    virtual void Slot01();                   // 01
    virtual void Slot02();                   // 02
    virtual void Slot03();                   // 03
    virtual void Slot04();                   // 04
    virtual void Slot05();                   // 05
    virtual void Slot06();                   // 06
    virtual NiBoundingVolume* Clone() const;  // 07
};

// A bounding volume that is one side of a plane.
class NiHalfSpaceBV : public NiBoundingVolume
{
public:
    // Blocks come from the engine heap, which is set up on first use.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    // Starts from a default plane and the origin, then takes the given plane through SetPlane, and the point.
    NiHalfSpaceBV(const NiPlane& a_plane, const NiPoint3& a_point) :
        point(0.0f, 0.0f, 0.0f)
    {
        SetPlane(a_plane);
        point = a_point;
    }

    NiHalfSpaceBV* Clone() const override;  // 07, compared: 0xf39f50

    // Stores the plane with its normal scaled to unit length and its constant divided by the old length. A normal that is too
    // short becomes zero, and the constant is then divided by zero. Compared: 0xf39dd0.
    // noexcept: the body, in NiHalfSpaceBV_f39dd0.cpp, only computes and copies floats, through inline helpers.
    void SetPlane(const NiPlane& a_plane) noexcept;

    NiPlane  plane;  // 08
    NiPoint3 point;  // 18
};
static_assert(offsetof(NiHalfSpaceBV, plane) == 0x08, "plane offset");
static_assert(offsetof(NiHalfSpaceBV, point) == 0x18, "point offset");
static_assert(sizeof(NiHalfSpaceBV) == 0x28, "NiHalfSpaceBV size");
