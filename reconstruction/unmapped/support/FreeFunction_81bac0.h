// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Vec3_81bac0, FormBase_81bac0, Actor_81bac0, ActorHandle_81bac0, ActorPtr_81bac0, MemberEntry_81bac0, CombatGroup_81bac0, g_player_81bac0, CalcDistSq_81bac0, Function81bac0: GUESS(low)
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: declared and labelled in skyrim_shared/refs/BSPointerHandleLookup.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

struct Vec3_81bac0 {
    float x;  // 0x00
    float y;  // 0x04
    float z;  // 0x08
};
static_assert(sizeof(Vec3_81bac0) == 0x0C, "Vec3_81bac0 size");

class FormBase_81bac0 {
public:
    virtual ~FormBase_81bac0();

    std::uint8_t unk08[0x18];  // 0x08
};
static_assert(sizeof(FormBase_81bac0) == 0x20, "FormBase_81bac0 size");

class Actor_81bac0 : public FormBase_81bac0, public BSHandleRefObject {
public:
    bool EngagingInCombat() const;            // callee at 0x6c9870
    Vec3_81bac0* GetPos(Vec3_81bac0* a_out);  // callee at 0x2f0b70
};

using ActorHandle_81bac0 = BSPointerHandle<Actor_81bac0>;
using ActorPtr_81bac0 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor_81bac0>>;

struct MemberEntry_81bac0 {
    ActorHandle_81bac0 handle;  // 0x00
    std::uint32_t unk04;        // 0x04
    std::uint32_t unk08;        // 0x08
};
static_assert(sizeof(MemberEntry_81bac0) == 0x0C, "MemberEntry_81bac0 size");

struct CombatGroup_81bac0 {
    std::uint8_t unk00[0x20];          // 0x00
    const MemberEntry_81bac0* entries; // 0x20
    std::uint64_t unk28;               // 0x28
    std::uint32_t count;               // 0x30
};
static_assert(offsetof(CombatGroup_81bac0, entries) == 0x20, "entries offset");
static_assert(offsetof(CombatGroup_81bac0, count) == 0x30, "count offset");

extern Actor_81bac0* g_player_81bac0;

float CalcDistSq_81bac0(const Vec3_81bac0* a_lhs, const Vec3_81bac0* a_rhs);  // callee at 0x2a0ef0

// Finds the closest combat-engaged member within a_maxDist of a_pos, excluding a_ignore and the player.
Actor_81bac0* Function81bac0(const CombatGroup_81bac0* a_self, const Vec3_81bac0* a_pos, const Actor_81bac0* a_ignore, float a_maxDist);  // compared: 0x81bac0
