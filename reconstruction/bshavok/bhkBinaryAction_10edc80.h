// Source exposure: mixed (the executable's run-time type information; community declarations, 2013 map names and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// bhkBinaryAction_10edc80, bhkAction_10edc80: EXE_RTTI STANDIN; the merged declarations derive neither class from NiObject
// hkpBinaryAction_10edc80, hkpWorldObject_10edc80, entityB, userData, unk10, unk38, action, result: GUESS(low)
// bhkSerializable, bhkRefObject, MoveToWorld, RemoveFromCurrentWorld, bhkWorld: from bhkRigidBody.h, which labels them
// AutoMemContext: from bscore/AutoMemContext.h, which labels it
#pragma once

#include <cstddef>
#include <cstdint>

#include "bhkRigidBody.h"

// A body of the simulation, with the wrapper that made it.
struct hkpWorldObject_10edc80
{
    std::uint8_t     unk00[0x18];  // 00
    bhkSerializable* userData;     // 18
};
static_assert(offsetof(hkpWorldObject_10edc80, userData) == 0x18, "userData offset");

// An action between two bodies.
struct hkpBinaryAction_10edc80
{
    std::uint8_t            unk00[0x38];  // 00
    hkpWorldObject_10edc80* entityB;      // 38
};
static_assert(offsetof(hkpBinaryAction_10edc80, entityB) == 0x38, "entityB offset");

class bhkAction_10edc80 : public bhkSerializable
{
public:
    bool MoveToWorld(bhkWorld* a_world) override;  // 29, callee at 0x10931e0, declared only
};

class bhkBinaryAction_10edc80 : public bhkAction_10edc80
{
public:
    bool MoveToWorld(bhkWorld* a_world) override;  // 29, compared: 0x10edc80
};
