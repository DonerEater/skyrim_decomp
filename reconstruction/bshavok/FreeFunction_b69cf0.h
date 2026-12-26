// Source exposure: mixed (the pinned image listing; through bhkRigidBody.h, community declarations, CrashLogger PDB names and layout, sibling-build symbol names and sibling sources).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Functionb69cf0, Functionaa4730, a_settings, a_transform, a_rotation, a_basis: GUESS(low); neither function has a known name, both are written as free functions because the merged structures are used as they are
// HavokBodySettings, position, rotation, hkQuaternion, hkTransform, CopyVector: from bshavok/bhkRigidBody.h, labelled there
// TransformData::Basis, basis, origin: from leaves/VectorTransforms.h, labelled there
#pragma once

#include "bhkRigidBody.h"

// Presumably turns the rotation part of a transform into a quaternion.
void Functionaa4730(hkQuaternion& a_rotation, const TransformData::Basis& a_basis);  // callee at 0xaa4730

void Functionb69cf0(HavokBodySettings& a_settings, const hkTransform& a_transform);  // compared: 0xb69cf0
