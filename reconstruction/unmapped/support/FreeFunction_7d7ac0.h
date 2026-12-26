// Source exposure: mixed (community headers; pinned image listing).
// Code origin: original reconstruction from the pinned image listing; uses skyrim_shared/world/BGSDefaultObjectManager.h and unmapped/support/FixedStrings_153a00.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSDefaultObjectManager, TESForm, FixedStrings, BSFixedString, BSFixedStringCI, SetGraphVariableFloat, NotifyAnimationGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function7d7ac0, QueryIdleTimer_3b77d0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/world/BGSDefaultObjectManager.h"
#include "unmapped/support/FixedStrings_153a00.h"

struct IdleData_7d7ac0;

std::uint8_t QueryIdleTimer_3b77d0(IdleData_7d7ac0* a_idle);  // callee: 0x3b77d0

struct AnimGraphHolder_7d7ac0
{
    virtual ~AnimGraphHolder_7d7ac0();                                 // 00
    virtual bool NotifyAnimationGraph(const BSFixedString& a_event);   // 08

    bool SetGraphVariableFloat(const BSFixedString& a_variableName, float a_in);  // callee: 0x5535a0
};

struct Actor_7d7ac0
{
    std::uint64_t          unk00[7];           // 00
    AnimGraphHolder_7d7ac0 animGraphHolder38;  // 38
};
static_assert(offsetof(Actor_7d7ac0, animGraphHolder38) == 0x38, "Actor_7d7ac0::animGraphHolder38 offset");

struct AnimEvent_7d7ac0
{
    std::uint64_t    unk00;         // 00
    Actor_7d7ac0*    actor08;       // 08
    std::uint64_t    unk10;         // 10
    TESForm*         form18;        // 18
    std::uint64_t    unk20;         // 20
    BSFixedString    graphEvent28;  // 28
    std::uint64_t    unk30[3];      // 30
    IdleData_7d7ac0* idle48;        // 48
};
static_assert(offsetof(AnimEvent_7d7ac0, actor08) == 0x8, "AnimEvent_7d7ac0::actor08 offset");
static_assert(offsetof(AnimEvent_7d7ac0, form18) == 0x18, "AnimEvent_7d7ac0::form18 offset");
static_assert(offsetof(AnimEvent_7d7ac0, graphEvent28) == 0x28, "AnimEvent_7d7ac0::graphEvent28 offset");
static_assert(offsetof(AnimEvent_7d7ac0, idle48) == 0x48, "AnimEvent_7d7ac0::idle48 offset");

bool Function7d7ac0(void* a_self, AnimEvent_7d7ac0* a_event);  // compared: 0x7d7ac0
