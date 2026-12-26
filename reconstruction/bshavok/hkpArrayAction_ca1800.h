// Source exposure: mixed (the pinned image listing and its run-time type information; CommonLibSSE-NG declarations; CrashLogger PDB names through hkReferencedObject_af3a50.h).
// Code origin: original reconstruction from the pinned image listing; declarations after CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpArrayAction: EXE_RTTI
// hkpAction, world, island, userData, name, entities: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// a_entities, a_userData, addReferences: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

// Something that acts on bodies at each step of the physics world.
class hkpAction : public hkReferencedObject
{
public:
    hkpAction(std::uint64_t a_userData = 0) :
        world(nullptr),
        island(nullptr),
        userData(a_userData)
    {}

    void*         world;     // 10
    void*         island;    // 18
    std::uint64_t userData;  // 20
    hkStringPtr   name;      // 28
};
static_assert(sizeof(hkpAction) == 0x30, "hkpAction size");

// An action on any number of bodies.
class hkpArrayAction : public hkpAction
{
public:
    hkpArrayAction(const hkArray<hkReferencedObject*>& a_entities, std::uint64_t a_userData);
    ~hkpArrayAction() override;

    void addReferences();  // callee at 0xca1be0

    hkArray<hkReferencedObject*> entities;  // 30
};
static_assert(sizeof(hkpArrayAction) == 0x40, "hkpArrayAction size");
