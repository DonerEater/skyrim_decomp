// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorCause, actor, origin, actorCauseID, refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Obj17bd90, Release441f30, cause: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// What an actor has set going, such as an explosion; it is counted.
class ActorCause
{
public:
    // Gives one count back; the last one deletes the object.
    void Release441f30();  // callee at 0x441f30

    std::uint32_t actor;         // 00, the handle of the actor
    float         origin[3];     // 04
    std::uint32_t actorCauseID;  // 10
    // volatile: the count is changed by locked instructions, whose intrinsic takes a volatile long
    volatile long refCount;      // 14
};
static_assert(offsetof(ActorCause, refCount) == 0x14, "ActorCause::refCount offset");
static_assert(sizeof(ActorCause) == 0x18, "ActorCause size");

// Holds one count of an ActorCause.
class Obj17bd90
{
public:
    Obj17bd90& operator=(ActorCause* a_cause);

    ActorCause* cause;  // 00
};
