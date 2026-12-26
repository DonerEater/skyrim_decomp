// Source exposure: mixed (executable RTTI; CrashLogger PDB names; the pinned image listing; momusdigital/f4_decomp@ac7151ed, a sibling decompilation, and community headers and the public New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: original; an intersector subclass with offsets and size from the pinned image listing, derived from NiIntersector of NiIntersector_f43710.h.
// SPDX-License-Identifier: CC0-1.0
// NiCapsuleSphereIntersector (derived from NiIntersector): EXE_RTTI
// NiCapsuleSphereIntersector::~NiCapsuleSphereIntersector: CRASHLOGGER_PDB(59818@2026.10.24)
// NiCapsuleSphereIntersector::NiCapsuleSphereIntersector: GUESS(low)
// m_pkCapsule, m_pkSphere, m_fInvRadiusSqr, m_fParameter: GUESS(medium); named like the members of NiBoxCapsuleIntersector
// NiIntersector, Pseudodistance, ComputeContactInformation, NiCapsuleBV, NiSphereBV, NiPoint3, a_time: from gamebryo/nimain/NiIntersector_f43710.h, gamebryo/nimain/NiBoundingVolume_f3a140.h, gamebryo/nimain/NiSphereBV_f3c440.h, gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// a_velocity0, a_velocity1: GUESS(low)
#pragma once

#include "NiBoundingVolume_f3a140.h"
#include "NiIntersector_f43710.h"
#include "NiSphereBV_f3c440.h"

class NiCapsuleSphereIntersector : public NiIntersector
{
public:
    NiCapsuleSphereIntersector();
    ~NiCapsuleSphereIntersector() override;  // 00
    float Pseudodistance(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1, float a_time) const override;  // 03
    void  ComputeContactInformation(const NiPoint3& a_velocity0, const NiPoint3& a_velocity1) override;  // 04; compared: 0xf46170

private:
    const NiCapsuleBV* m_pkCapsule;       // 40
    const NiSphereBV*  m_pkSphere;        // 48
    float              m_fInvRadiusSqr;  // 50
    float              m_fParameter;     // 54, where the closest point lies on the capsule's segment
};
static_assert(sizeof(NiCapsuleSphereIntersector) == 0x58, "NiCapsuleSphereIntersector size as freed by its deleting destructor");
