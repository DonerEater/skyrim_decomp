// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ValueAndConditionsEffect, ModifyActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// secondActorValue: GUESS(low); the community header calls it actorValue, which the base class has too
// g_float20ab8d0, g_float20ab8e8: GUESS(low); named by address, the shares of the two cases
// pad9C: GUESS(low)
#pragma once

#include "skyrim/magic/ValueModifierEffect_5e71d0.h"

class ValueAndConditionsEffect : public ValueModifierEffect
{
public:
    ~ValueAndConditionsEffect() override;                                                    // 13
    void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue) override;  // 20

    ActorValue secondActorValue;  // 98
    std::uint32_t pad9C;          // 9C
};
static_assert(sizeof(ValueAndConditionsEffect) == 0xA0, "ValueAndConditionsEffect size");

extern float g_float20ab8d0;
extern float g_float20ab8e8;
