// Source exposure: mixed (the 2013 symbol map; community declarations, FNV and Fallout 3 siblings and run-time type information of the image through hkpPhysicsSystem_b7afa0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// removeNullPhantoms: SYMBOLS(tesv-2013-map); the merged bshavok/hkpPhysicsSystem_b7afa0.h records that the map lists it right after removeAction, and this function follows removeAction in the image
// hkpPhysicsSystem_b7b120: GUESS(low) STANDIN; stands for hkpPhysicsSystem
// i: GUESS(low)
// hkpPhysicsSystem_b7afa0, phantoms, hkArrayRemoval: from bshavok/hkpPhysicsSystem_b7afa0.h and bshavok/hkArrayRemoval.h, labelled there
#pragma once

#include "hkArrayRemoval.h"
#include "hkpPhysicsSystem_b7afa0.h"

// The merged view of hkpPhysicsSystem with the one function it does not declare; it adds no members.
class hkpPhysicsSystem_b7b120 : public hkpPhysicsSystem_b7afa0
{
public:
    void removeNullPhantoms();  // compared: 0xb7b120
};
static_assert(sizeof(hkpPhysicsSystem_b7b120) == sizeof(hkpPhysicsSystem_b7afa0), "the view adds no members");
