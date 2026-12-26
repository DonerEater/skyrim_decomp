// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations through the included header; community headers through the included header; the public Fallout 4 and New Vegas sibling decompilations, found by a comparison after drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ComputeSphereVolumeMassProperties, hkInertiaTensorComputer::computeSphereVolumeMassProperties, hkMassProperties::m_volume, hkMassProperties::m_mass, hkMassProperties::m_centerOfMass, hkMassProperties::m_inertiaTensor: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the members are here volume, mass, centerOfMass and inertiaTensor; the New Vegas sibling has the same name for the function
// MassPropertiesc36420, a_radius, a_mass, a_result, diagonal: GUESS(low)
// kPi, kSuccess, kFailure: GUESS(low)
// hkMatrix3_b738f0, SetIdentity, columns, SetZerob738f0, hkVector4, quad: from the included headers, labelled there

// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141760000_5_o2.cpp:227 resembles ComputeSphereVolumeMassProperties (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#pragma once

#include <cstddef>

#include "hkMatrix3_b738f0.h"

// The volume, mass, centre of mass and inertia of a solid body.
struct MassPropertiesc36420
{
    float            volume;         // 00
    float            mass;           // 04
    hkVector4        centerOfMass;   // 10
    hkMatrix3_b738f0 inertiaTensor;  // 20
};
static_assert(offsetof(MassPropertiesc36420, inertiaTensor) == 0x20, "inertiaTensor offset");

// Fills in the mass properties of a solid sphere. Fails unless both the mass and the radius are positive.
int ComputeSphereVolumeMassProperties(float a_radius, float a_mass, MassPropertiesc36420& a_result);  // compared: 0xc36420
