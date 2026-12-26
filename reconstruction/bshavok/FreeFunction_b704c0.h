// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionb704c0, Functionb708d0, Functionb70910: GUESS(low); their caller selects them by the type of the atom, which hkpConstraintAtom.h names soft contact (0xb704c0) and moving surface (the other two)
// VelocityPairb704c0: STANDIN GUESS(low); two vectors, taken for the linear and the angular velocity of a body
// QueryInputb704c0: STANDIN GUESS(low); only the vector that the code reads is known
// MovingSurfaceAtomb704c0: STANDIN GUESS(low); the atom of type kModifier_MovingSurface, which the community headers do not declare
// linear, angular, normal, velocity, unk00, unk02, a_atom, a_input, a_velocityA, a_velocityB, g_velocity3265250, g_velocity3265270: GUESS(low)
// hkpConstraintAtom: from bshavok/hkpConstraintAtom.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "hkpConstraintAtom.h"

// guess: the linear and the angular velocity of a body.
struct VelocityPairb704c0
{
    __m128 linear;   // 00
    __m128 angular;  // 10
};
static_assert(sizeof(VelocityPairb704c0) == 0x20, "VelocityPairb704c0 size");

// guess: the contact that the solver is set up for.
struct QueryInputb704c0
{
    std::uint8_t unk00[0x10];  // 00
    __m128       normal;       // 10
};
static_assert(offsetof(QueryInputb704c0, normal) == 0x10, "normal offset");

// guess: gives the surface of a body a velocity of its own.
struct MovingSurfaceAtomb704c0 : public hkpConstraintAtom
{
    std::uint8_t unk02[0x2E];  // 02
    __m128       velocity;     // 30
};
static_assert(offsetof(MovingSurfaceAtomb704c0, velocity) == 0x30, "velocity offset");

extern VelocityPairb704c0 g_velocity3265250;
extern VelocityPairb704c0 g_velocity3265270;

// Keeps a copy of the velocities of both bodies.
void Functionb704c0(const hkpConstraintAtom*, const QueryInputb704c0*, const void*, const VelocityPairb704c0* a_velocityA, const void*, const VelocityPairb704c0* a_velocityB);

// Adds the reduced surface velocity to the linear velocity of the second body.
void Functionb708d0(const MovingSurfaceAtomb704c0* a_atom, const QueryInputb704c0* a_input, const void*, const VelocityPairb704c0*, const void*, VelocityPairb704c0* a_velocityB);

// Subtracts the reduced surface velocity from the linear velocity of the second body.
void Functionb70910(const MovingSurfaceAtomb704c0* a_atom, const QueryInputb704c0* a_input, float, const void*, const VelocityPairb704c0*, const void*, VelocityPairb704c0* a_velocityB);
