// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations, also through the included shared headers).
// Code origin: written from the pinned image listing; the class declarations follow hkpArrayAction_ca19a0 (reconstruction/bshavok/hkpArrayAction_ca19a0.h) in open pull request 4148 (contrib/batch-57, commit 45c50e6b17, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpArrayAction, hkpAction: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views; the constructor that stores the table of hkpArrayAction calls this function last
// hkpEntity: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only its counted base matters here
// world, island, userData, name, entities, hkpWorld, hkpSimulationIsland: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); name is a string class there, shown as its pointer
// Functionca1be0, i: GUESS(low); CrashLogger has no real name for the function
// hkReferencedObject, AddReference, hkArray: from bshavok/hkReferencedObject_aa26b0.h and bshavok/hkArray.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkArray.h"
#include "bshavok/hkReferencedObject_aa26b0.h"

class hkpWorld;
class hkpSimulationIsland;

// A body in the simulation.
class hkpEntity : public hkReferencedObject
{
};

// The base of all actions.
class hkpAction : public hkReferencedObject
{
public:
    hkpWorld*            world;     // 10
    hkpSimulationIsland* island;    // 18
    std::uint64_t        userData;  // 20
    const char*          name;      // 28
};
static_assert(offsetof(hkpAction, world) == 0x10, "hkpAction::world offset");
static_assert(sizeof(hkpAction) == 0x30, "hkpAction size");

// An action that works on a list of bodies.
class hkpArrayAction : public hkpAction
{
public:
    // Takes a reference to every body on the list.
    void Functionca1be0();  // compared: 0xca1be0

    hkArray<hkpEntity*> entities;  // 30
};
static_assert(offsetof(hkpArrayAction, entities) == 0x30, "hkpArrayAction::entities offset");
static_assert(sizeof(hkpArrayAction) == 0x40, "hkpArrayAction size");
