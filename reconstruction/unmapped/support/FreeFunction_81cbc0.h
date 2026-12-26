// Source exposure: mixed (the pinned image listing; community declarations through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; shared pointer handle types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase_81cbc0, ActorMid_81cbc0, ActorValueOwner_81cbc0, Actor_81cbc0, CombatEntry_81cbc0, CombatGroup_81cbc0, Function81cbc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct RefBase_81cbc0
{
    virtual ~RefBase_81cbc0();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(RefBase_81cbc0) == 0x20, "RefBase_81cbc0 size");

struct ActorMid_81cbc0 : RefBase_81cbc0, BSHandleRefObject
{
    std::uint64_t unk30[17];  // 30
};
static_assert(sizeof(ActorMid_81cbc0) == 0xB8, "ActorMid_81cbc0 size");

class ActorValueOwner_81cbc0
{
public:
    virtual ~ActorValueOwner_81cbc0();                      // 00
    virtual float GetActorValue(std::uint32_t a_value);     // 08
    virtual void  VFunc02();                                // 10
    virtual float GetBaseActorValue(std::uint32_t a_value); // 18
};

struct Actor_81cbc0 : ActorMid_81cbc0, ActorValueOwner_81cbc0
{
};

struct CombatEntry_81cbc0
{
    BSPointerHandle<Actor_81cbc0> handle;  // 00
    std::uint32_t                 unk04;   // 04
    float                         unk08;   // 08
};
static_assert(sizeof(CombatEntry_81cbc0) == 0x0C, "CombatEntry_81cbc0 size");

struct CombatGroup_81cbc0
{
    CombatEntry_81cbc0* GetEntries() const
    {
        return static_cast<CombatEntry_81cbc0*>(entries);
    }

    std::uint64_t unk00[4];  // 00
    void*         entries;   // 20
    std::uint32_t capacity;  // 28
    std::uint32_t unk2C;     // 2C
    std::uint32_t count;     // 30
};
static_assert(offsetof(CombatGroup_81cbc0, entries) == 0x20, "CombatGroup_81cbc0::entries offset");
static_assert(offsetof(CombatGroup_81cbc0, count) == 0x30, "CombatGroup_81cbc0::count offset");

float Function81cbc0(CombatGroup_81cbc0* a_self);  // compared: 0x81cbc0
