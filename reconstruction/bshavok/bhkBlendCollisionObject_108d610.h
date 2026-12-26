// Source exposure: mixed (the pinned image listing; community headers; run-time type names; CrashLogger PDB names, the sibling decompilations and symbol names of sibling builds through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBlendCollisionObject: EXE_RTTI
// AddBodyToWorld, bhkBlendCollisionObject::unk28, bhkBlendCollisionObject::world, IsBipedLayer: GUESS(low)
// kBiped, kDeadBip, kBipedNoCC: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Adapted bodies: none
#pragma once

#include "NiAVObject_1054aa0.h"

// A partial view; only the members used here are named.
class bhkBlendCollisionObject : public bhkCollisionObject
{
public:
    void AddBodyToWorld();  // compared: 0x108d610

    std::uint8_t unk28[0x10];  // 28
    bhkWorld*    world;        // 38
};
static_assert(offsetof(bhkBlendCollisionObject, world) == 0x38, "bhkBlendCollisionObject world offset");
