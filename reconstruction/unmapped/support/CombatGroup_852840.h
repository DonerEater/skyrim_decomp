// Source exposure: mixed (this project's unit for 0x818d90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ActorBase852840, Actor852840, GroupTarget852840, CombatGroup852840: GUESS(low) STANDIN
// unk08, Function68c9d0, a_target, ActorRef852840, handle, unk04, unk00, targets, unk10, count, Function852840, a_unk1, a_unk2, a_unk3, group, targetCount, i, target, unk18: GUESS(low)
// Character, GetCombatGroup, CombatGroup: from skyrim_shared/actors/Character_6a2670.h, labelled there
#pragma once

#include "skyrim_shared/actors/Character_6a2670.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstdint>

class ActorBase852840
{
public:
    virtual ~ActorBase852840();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// guess: an actor with the base that counts the references to it.
class Actor852840 : public ActorBase852840, public BSHandleRefObject
{
public:
    ~Actor852840() override;

    bool Function68c9d0(Actor852840* a_target);
};

using ActorRef852840 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor852840>>;

// guess: what a combat group knows about one of its targets.
struct GroupTarget852840
{
    std::uint32_t handle;     // 00
    std::uint32_t unk04[41];  // 04
};

// guess: a combat group with its members; the merged type of Character_6a2670.h has none.
class CombatGroup852840 : public CombatGroup
{
public:
    std::uint64_t      unk00;    // 00
    GroupTarget852840* targets;  // 08
    std::uint64_t      unk10;    // 10
    std::uint32_t      count;    // 18
};

bool Function852840(void* a_unk1, Actor852840* a_unk2, const Character* a_unk3);
