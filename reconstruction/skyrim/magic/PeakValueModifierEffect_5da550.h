// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; through ActiveEffect_5bada0.h, community declarations, CrashLogger PDB names and sibling sources; through Effect_153790.h, community declarations; through SpellItem_155380.h, community declarations and an anonymous Fallout 4 sibling)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueModifierEffect, PeakValueModifierEffect: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ValueModifierEffect::SetActorValue, ::ShouldModifyOnStart, ::ModifyOnStart, ::ShouldModifyOnUpdate, ::actorValue, ::value, ActorValue, a_actorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PeakValueModifierEffect::next: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); a smart pointer there
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bsscript/ActiveEffect_5bada0.h"

// Partly declared: the overrides and the slots after 1C are left out.
class ValueModifierEffect : public ActiveEffect
{
public:
    virtual void SetActorValue(ActorValue a_actorValue);  // 19
    virtual bool ShouldModifyOnStart();                   // 1A
    virtual void ModifyOnStart();                         // 1B
    virtual bool ShouldModifyOnUpdate() const;            // 1C

    ActorValue actorValue;  // 90
    float value;            // 94
};
static_assert(sizeof(ValueModifierEffect) == 0x98, "ValueModifierEffect size");

class PeakValueModifierEffect : public ValueModifierEffect
{
public:
    PeakValueModifierEffect();
    ~PeakValueModifierEffect() override { Function5bcbc0(); }  // 13

    ActiveEffect* next;  // 98
};
static_assert(sizeof(PeakValueModifierEffect) == 0xA0, "PeakValueModifierEffect size");
