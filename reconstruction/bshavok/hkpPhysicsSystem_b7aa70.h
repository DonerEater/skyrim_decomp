// Source exposure: mixed (run-time type information; sibling decompilation code; names from a sibling symbol file; community headers through hkpPhysicsSystem_b7afa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// hkpPhysicsSystem_b7aa70: EXE_RTTI STANDIN; hkpPhysicsSystem in the image
// hkpPhysicsSystem_b7aa70::removeAll: SYMBOLS(fnv-x360-pdb)
// count, i: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/dynamics/world/hkpphysicssystem.cpp:140 (CC0-1.0); names, and the steps of the body in the .cpp file
#pragma once

#include "hkpPhysicsSystem_b7afa0.h"

// The physics system of hkpPhysicsSystem_b7afa0.h with one more function.
class hkpPhysicsSystem_b7aa70 : public hkpPhysicsSystem_b7afa0
{
public:
    // Gives up every body, phantom, constraint and action.
    void removeAll();  // compared: 0xb7aa70; a placeholder name in hkpPhysicsSystem_b7a420.h
};
