// Source exposure: mixed (the pinned image listing; community declarations; list helper bodies read from the fnv_decomp sibling).
// Code origin: from the pinned image listing; the list template comes from forms/TESFaction_3b5830.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSSimpleList: declared in reconstruction/skyrim_shared/forms/TESFaction_3b5830.h, labelled there
// MagicTarget, MagicTarget::~MagicTarget, AddTarget, GetTargetStatsObject, MagicTargetIsActor, IsInvulnerable, InvalidateCommandedActorEffect, CanAddActiveEffect, GetActiveEffectList, EffectAdded, EffectRemoved, AddTargetData, TESObjectREFR, MagicItem, Effect, TESBoundObject, Actor, a_targetData, a_effect: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ActiveEffect, AdjustForPerks, OnAdd, OnRemove, flags, a_caster, a_target: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members the compared code uses are declared
// TaskQueueInterface: STANDIN GUESS(low); the class name follows the merged bscore/TaskQueueInterface_667b50.h
// Function668f70: GUESS(low); the merged unit names the parameter type FlaggedTarget, a stand-in that knows only the flag word at 0x7C, which is where an effect keeps its flags
// MagicTarget::Function5d3980, a_now, kRemovalPending, unk08, g_taskQueue3242650: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../forms/TESFaction_3b5830.h"

struct AddTargetData;
struct Effect;
class Actor;
class MagicItem;
class MagicTarget;
class TESBoundObject;
class TESObjectREFR;

class ActiveEffect
{
public:
    // Set when the effect is to be taken off its target later.
    static constexpr std::uint32_t kRemovalPending = 0x80000000u;

    virtual void AdjustForPerks(Actor* a_caster, MagicTarget* a_target);  // 00
    virtual void OnAdd(MagicTarget* a_target);                            // 01
    virtual void OnRemove();                                              // 02

    std::uint8_t unk08[0x74];  // 08
    std::uint32_t flags;       // 7C
};
static_assert(offsetof(ActiveEffect, flags) == 0x7C, "ActiveEffect::flags offset");

class MagicTarget
{
public:
    virtual ~MagicTarget();                                                                             // 00
    virtual bool AddTarget(AddTargetData& a_targetData);                                                // 01
    virtual TESObjectREFR* GetTargetStatsObject();                                                      // 02
    virtual bool MagicTargetIsActor() const;                                                            // 03
    virtual bool IsInvulnerable();                                                                      // 04
    virtual void InvalidateCommandedActorEffect(ActiveEffect* a_effect);                                // 05
    virtual bool CanAddActiveEffect() = 0;                                                              // 06
    virtual BSSimpleList<ActiveEffect*>* GetActiveEffectList() = 0;                                     // 07
    virtual void EffectAdded(ActiveEffect* a_effect);                                                   // 08
    virtual void EffectRemoved(ActiveEffect* a_effect);                                                 // 09

    // Takes an effect off this target, or only marks it for a later removal.
    void Function5d3980(ActiveEffect* a_effect, bool a_now);  // compared: 0x5d3980
};

class TaskQueueInterface
{
public:
    void Function668f70(ActiveEffect* a_effect);  // callee at 0x668f70, compared in the merged unit
};

extern TaskQueueInterface* g_taskQueue3242650;  // 0x3242650
