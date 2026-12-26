// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiCapsuleSphereIntersector_f463e0.h, gamebryo/nimain/NiIntersector_f43710.h, gamebryo/nimain/NiBoundingVolume_f3a140.h, gamebryo/nimain/NiPoint3_f23b90.h and gamebryo/nimain/NiSphereBV_f3c440.h, labelled there; community headers and the public New Vegas and Fallout 3 sibling decompilations through the included headers).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_e_f2.cpp:333
// closestPoint, sphereCenter, a_velocity0, a_velocity1, g_unitZ20ced68: GUESS(low)
// ComputeContactInformation: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// NiCapsuleSphereIntersector, m_pkCapsule, m_pkSphere, m_fParameter, NiPoint3, Unitize, m_eIntersectionType, IT_CONTACT, m_fContactTime, m_kContactNormal, m_kContactPoint, GetCenter, m_fRadius, GetCapsule, m_kSegment, GetPoint: from gamebryo/nimain/NiCapsuleSphereIntersector_f463e0.h, gamebryo/nimain/NiIntersector_f43710.h, gamebryo/nimain/NiSphereBV_f3c440.h, gamebryo/nimain/NiPoint3_f23b90.h, gamebryo/nimain/NiBoundingVolume_f3a140.h, labelled there
#pragma once

#include "NiCapsuleSphereIntersector_f463e0.h"
#include "NiPoint3_f23b90.h"

extern const NiPoint3 g_unitZ20ced68;  // data at 0x20ced68
