// Source exposure: mixed (body shape from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; gamebryo/nimain/NiBoundingVolume_f3a140.h, gamebryo/nimain/NiPoint3_f23b90.h, gamebryo/nimain/NiSphereBV_f3c440.h and gamebryo/nimain/NiSqrDistance_f44340.h, labelled there).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_2_f2.cpp:100
// BoxSphereTestIntersect: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name after NiSphereBV::SphereTriTestIntersect of main, the body from the sibling
// box, sphere, segment: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// offset, boxParam0, boxParam1, boxParam2, squaredDistance, relativeVelocity, segmentParam: GUESS(low)
// NiBoxBV, NiSphereBV, a_time, NiBoundingVolume, a_box, a_boxVelocity, a_sphere, a_sphereVelocity, GetCenter, GetAxis, GetExtent, GetBox, NiSegment, m_kOrigin, m_kDirection, m_fRadius, NiPoint3, Dot, g_pointOrigin331c458, NiSqrDistance, Compute, GetSphere: from gamebryo/nimain/NiBoundingVolume_f3a140.h, gamebryo/nimain/NiSphereBV_f3c440.h, gamebryo/nimain/NiPoint3_f23b90.h, gamebryo/nimain/NiSqrDistance_f44340.h, labelled there
#pragma once

// NiBoxBV declares NiBoxBV::BoxSphereTestIntersect.
#include "NiBoundingVolume_f3a140.h"
#include "NiPoint3_f23b90.h"
