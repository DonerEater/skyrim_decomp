// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through skyrim_shared/refs/BSPointerHandleLookup.h and bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GrabActorEffect, ModifyActorValue, grabbedActor, unk98: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unkA4: GUESS(low); the rest of the object, unread here
#pragma once

#include "skyrim/magic/ValueModifierEffect_5e71d0.h"

class GrabActorEffect : public ValueModifierEffect
{
public:
    ~GrabActorEffect() override;                                                             // 13
    void ModifyActorValue(Actor* a_actor, float a_value, ActorValue a_actorValue) override;  // 20

    void* unk98;                   // 98
    ObjectRefHandle grabbedActor;  // A0
    std::uint8_t unkA4[0xC];       // A4
};
static_assert(sizeof(GrabActorEffect) == 0xB0, "GrabActorEffect size");
