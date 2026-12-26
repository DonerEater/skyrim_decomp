// Source exposure: mixed (the pinned image listing; community headers and sibling sources through the included shared header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager18ff80, NiPointer: from skyrim_shared/refs/HandleManager18ff80.h, labelled there
// Function81b960, WorldLocation_81b960, ActorBase_81b960, Actor_81b960, Target_81b960, CombatGroup_81b960: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/HandleManager18ff80.h"

struct WorldLocation_81b960
{
    float GetDistanceSquared_2a0ef0(const WorldLocation_81b960& a_other) const;

    float         x00;      // 00
    float         y04;      // 04
    float         z08;      // 08
    std::uint32_t unk0C;    // 0C
    void*         space10;  // 10
};
static_assert(sizeof(WorldLocation_81b960) == 0x18, "WorldLocation_81b960 size");

class ActorBase_81b960
{
public:
    virtual ~ActorBase_81b960();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(ActorBase_81b960) == 0x20, "ActorBase_81b960 size");

class Actor_81b960 : public ActorBase_81b960, public BSHandleRefObject
{
public:
    WorldLocation_81b960& GetLocation_2f0b70(WorldLocation_81b960& a_out) const;
};
static_assert(offsetof(Actor_81b960, refCount) == 0x28, "Actor_81b960::refCount offset");

struct Target_81b960
{
    BSPointerHandle<Actor_81b960> handle00;     // 00
    std::uint8_t                  unk04[0xA0];  // 04
    std::uint16_t                 flagA4;       // A4
};
static_assert(offsetof(Target_81b960, flagA4) == 0xA4, "Target_81b960::flagA4 offset");
static_assert(sizeof(Target_81b960) == 0xA8, "Target_81b960 size");

struct CombatGroup_81b960
{
    std::uint64_t  unk00;      // 00
    Target_81b960* targets08;  // 08
    std::uint64_t  unk10;      // 10
    std::uint32_t  count18;    // 18
};
static_assert(offsetof(CombatGroup_81b960, targets08) == 0x08, "CombatGroup_81b960::targets08 offset");
static_assert(offsetof(CombatGroup_81b960, count18) == 0x18, "CombatGroup_81b960::count18 offset");

Actor_81b960* Function81b960(
    const CombatGroup_81b960*   a_group,
    const WorldLocation_81b960& a_origin,
    Actor_81b960*               a_exclude,
    bool                        a_requireFlag);
