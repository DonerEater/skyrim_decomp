// Source exposure: mixed (this project's unit for 0x818d90; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// ActorBase819430, Actor819430, GroupTarget819430, CombatGroup819430: GUESS(low) STANDIN
// unk08, Function68c060, a_target, ActorRef819430, handle, unk04, Function819430, a_unk1, unk00, targets, unk10, count, unk1C, BSReadWriteLock, lock, BSReadLockGuard, guard, targetCount, i, target, unk18: GUESS(low)
#pragma once

#include "skyrim_shared/refs/BSPointerHandleLookup.h"
#include "bscore/BSReadWriteLock.h"

#include <cstdint>

class ActorBase819430
{
public:
    virtual ~ActorBase819430();

    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
};

// guess: an actor with the base that counts the references to it.
class Actor819430 : public ActorBase819430, public BSHandleRefObject
{
public:
    ~Actor819430() override;

    // guess: Actor::CanAttackActor of Actor_68c060.h.
    bool Function68c060(Actor819430* a_target);
};

using ActorRef819430 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor819430>>;

// guess: what a combat group knows about one of its targets.
struct GroupTarget819430
{
    std::uint32_t handle;     // 00
    std::uint32_t unk04[41];  // 04
};

// guess: a combat group.
class CombatGroup819430
{
public:
    bool Function819430(Actor819430* a_unk1);

    std::uint64_t      unk00;      // 00
    GroupTarget819430* targets;    // 08
    std::uint64_t      unk10;      // 10
    std::uint32_t      count;      // 18
    std::uint32_t      unk1C[81];  // 1C
    BSReadWriteLock    lock;       // 160
};
