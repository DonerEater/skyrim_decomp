// Source exposure: mixed (the pinned image listing; community headers; sibling sources; CrashLogger PDB names; the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; the .cpp names the one it holds.
// GetAngleToProjectedTarget: CRASHLOGGER_PDB(59818@2026.10.24)
// LOS_LOCATION, LOS_LOCATION_FEET: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_identityRotation20ced98, a_origin, a_target, a_speed, a_gravity, a_location: GUESS(low)
// NiMatrix3, NiPoint3, TESObjectREFR: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiAVObject_150ed00.h"
#include "../../gamebryo/nimain/NiTransform_73c5c0.h"
#include "Projectile_7e1e60.h"
#include "TESObjectREFR_194880.h"

// The rotation that turns nothing.
extern const NiMatrix3 g_identityRotation20ced98;  // data at 0x20ced98

enum LOS_LOCATION
{
    LOS_LOCATION_FEET = 3,
};

// Returns the angles at which something thrown at a speed and pulled down meets a target.
NiPoint3 GetAngleToProjectedTarget(NiPoint3 a_origin, TESObjectREFR* a_target, float a_speed, float a_gravity, LOS_LOCATION a_location);  // callee at 0x866ea0
