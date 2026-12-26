// Source exposure: mixed (code from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; the pinned image listing; declarations of gamebryo/nimain/FreeFunction_f225a0.h and gamebryo/nimain/NiBoundingVolume_f3a140.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed; the offsets come from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141be0000_1_o2.cpp:405
// TestMovingBoundsf248b0, a_deltaTime, a_object0, a_object1, a_time, a_point, a_calcNormals, a_normal0, a_normal1: from gamebryo/nimain/FreeFunction_f225a0.h, labelled there
// NiCollisionData, m_pkModelABV, m_pkWorldABV, m_kWorldVelocity: from gamebryo/nimain/NiCollisionData_f23b90.h, labelled there
// NiAVObject, m_spCollisionObject, m_kWorldBound: from gamebryo/nimain/NiAVObject_f23b90.h, labelled there
// NiBoundingVolume::FindIntersect: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declared in gamebryo/nimain/NiBoundingVolume_f3a140.h
// NiBound::FindIntersect: GUESS(low); declared in gamebryo/nimain/NiBound_efeca0.h; named like the function for volumes at 0xf25c60
// NiBoundingVolume, NiBound, NiPoint3: from gamebryo/nimain/NiBoundingVolume_f3a140.h, gamebryo/nimain/NiBound_efeca0.h and gamebryo/nimain/NiPoint3_f23b90.h, labelled there
// Functionf25ea0, a_bound: GUESS(low) STANDIN
#pragma once

#include "FreeFunction_f225a0.h"
#include "NiBoundingVolume_f3a140.h"

// Makes a volume around a bounding sphere through a registered callback; null when none is registered (guess: the callback makes the volume).
NiBoundingVolume* Functionf25ea0(const NiBound* a_bound);  // callee at 0xf25ea0; its accepted unit (unmapped/support/FreeFunction_f25ea0.h) takes a stand-in of the same layout and is declared without a result
