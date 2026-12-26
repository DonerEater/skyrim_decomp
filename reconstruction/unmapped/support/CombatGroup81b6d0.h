// Source exposure: mixed (this project's unit for 0x818d90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ActorBase81b6d0, Actor81b6d0, GroupMember81b6d0, CombatGroup81b6d0: GUESS(low) STANDIN
// unk08, Function6c9870, Function2f0b70, a_out, ActorRef81b6d0, handle, unk04, Function81b6d0, a_unk1, a_unk2, a_unk3, unk00, members, unk28, count, limit, memberCount, i, member, place, unk10, unk18: GUESS(low)
// BGSWorldLocation, GetDistanceSquared: from skyrim_shared/forms/BGSWorldLocation_2a0ef0.h, labelled there
#pragma once

#include "skyrim_shared/forms/BGSWorldLocation_2a0ef0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

#include <cstdint>

class ActorBase81b6d0
{
public:
    virtual ~ActorBase81b6d0();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// guess: an actor with the base that counts the references to it.
class Actor81b6d0 : public ActorBase81b6d0, public BSHandleRefObject
{
public:
    ~Actor81b6d0() override;

    // guess: tells whether the actor fights.
    bool Function6c9870();
    // guess: gives the place of the actor.
    BGSWorldLocation& Function2f0b70(BGSWorldLocation& a_out) const;
};

using ActorRef81b6d0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor81b6d0>>;

// guess: one member of a combat group.
struct GroupMember81b6d0
{
    std::uint32_t handle;    // 00
    std::uint32_t unk04[2];  // 04
};

// guess: a combat group.
class CombatGroup81b6d0
{
public:
    Actor81b6d0* Function81b6d0(const BGSWorldLocation& a_unk1, float a_unk2, Actor81b6d0* a_unk3);

    std::uint64_t      unk00[4];  // 00
    GroupMember81b6d0* members;   // 20
    std::uint64_t      unk28;     // 28
    std::uint32_t      count;     // 30
};
