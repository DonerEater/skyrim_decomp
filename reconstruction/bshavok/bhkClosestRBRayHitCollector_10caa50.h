// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts, names from a sibling symbol file through SpecificItemCollector_4042f0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkClosestRBRayHitCollector: EXE_RTTI
// hkpRigidBody: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// bhkClosestRBRayHitCollector: in the image the class is in an unnamed namespace
#pragma once

#include "skyrim_shared/inventory/SpecificItemCollector_4042f0.h"

// The part of a rigid body that starts at its address.
class hkpRigidBody
{
};

// Keeps the closest hit on a rigid body.
class bhkClosestRBRayHitCollector : public hkpClosestRayHitCollector
{
public:
    void AddRayHit(const hkpCdBody& body, const hkpShapeRayCastCollectorOutput& hit) override;  // 00, compared: 0x10caa50
};
