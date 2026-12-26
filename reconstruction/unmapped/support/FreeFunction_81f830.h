// Source exposure: mixed (the pinned image listing; community declarations through skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; shared pointer handle types from skyrim_shared/refs/BSPointerHandleLookup.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RefBase_81f830, ControllerInfo_81f830, Controller_81f830, Actor_81f830, CombatEntry_81f830, CombatGroup_81f830, UpdateGroup_81f830, IsControllerInactive_81f830, Function81f830: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct RefBase_81f830
{
    virtual ~RefBase_81f830();  // 00

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(RefBase_81f830) == 0x20, "RefBase_81f830 size");

struct ControllerInfo_81f830
{
    std::uint8_t unk00[0x74];  // 00
    float        threat74;     // 74
};
static_assert(offsetof(ControllerInfo_81f830, threat74) == 0x74, "ControllerInfo_81f830::threat74 offset");

struct Controller_81f830
{
    std::uint64_t          unk00;   // 00
    ControllerInfo_81f830* info08;  // 08
};
static_assert(offsetof(Controller_81f830, info08) == 0x08, "Controller_81f830::info08 offset");

struct Actor_81f830 : RefBase_81f830, BSHandleRefObject
{
    std::uint64_t      unk30[38];      // 30
    Controller_81f830* controller160;  // 160
};
static_assert(offsetof(Actor_81f830, controller160) == 0x160, "Actor_81f830::controller160 offset");

struct CombatEntry_81f830
{
    BSPointerHandle<Actor_81f830> handle;    // 00
    std::uint32_t                 unk04;     // 04
    float                         threat08;  // 08
};
static_assert(sizeof(CombatEntry_81f830) == 0x0C, "CombatEntry_81f830 size");

struct CombatGroup_81f830
{
    std::uint64_t       unk00[4];       // 00
    CombatEntry_81f830* entries;        // 20
    std::uint32_t       capacity;       // 28
    std::uint32_t       unk2C;          // 2C
    std::uint32_t       count;          // 30
    std::uint32_t       unk34;          // 34
    std::uint64_t       unk38[18];      // 38
    float               totalThreatC8;  // C8
};
static_assert(offsetof(CombatGroup_81f830, entries) == 0x20, "CombatGroup_81f830::entries offset");
static_assert(offsetof(CombatGroup_81f830, count) == 0x30, "CombatGroup_81f830::count offset");
static_assert(offsetof(CombatGroup_81f830, totalThreatC8) == 0xC8, "CombatGroup_81f830::totalThreatC8 offset");

void UpdateGroup_81f830(CombatGroup_81f830* a_self);  // callee at 0x81f4d0
bool IsControllerInactive_81f830(Controller_81f830* a_controller);  // callee at 0x561300

float Function81f830(CombatGroup_81f830* a_self, const Actor_81f830* a_target);  // compared: 0x81f830
