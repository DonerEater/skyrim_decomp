// Source exposure: mixed (community declarations; sibling sources; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140da0000_3_f4.cpp:299
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Partial views: class table slots after the last one declared are left out.
// ActorKnowledge, owner, target, factionFightReaction, shouldAttackTargetTimeStamp, FIGHT_REACTION, kNeutral, kEnemy, kAlly, kFriend, second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ClearCachedFactionFightReaction, ClearCachedFightReaction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_processLists219e570: GUESS(low); the name merged units give it
// kUncalculated, a_clearOtherActors, process, lock, entry, lists, handle, actor, knowledge, player: GUESS(low)
// BSReadLockGuard: declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/ProcessLists_69cf00.h"
#include "Actor_785fe0.h"
#include "PlayerCharacter_761490.h"

enum class FIGHT_REACTION : std::uint32_t
{
    kNeutral = 0,
    kEnemy = 1,
    kAlly = 2,
    kFriend = 3,
    kUncalculated = 4,
};

// Partial view of what one actor knows of another.
class ActorKnowledge : public NiRefObject
{
public:
    // Forgets the reaction worked out for the other actor.
    void ClearCachedFightReaction()
    {
        factionFightReaction = FIGHT_REACTION::kUncalculated;
        shouldAttackTargetTimeStamp = AITimeStamp();
    }

    std::uint32_t  owner;                        // 10
    std::uint32_t  target;                       // 14
    FIGHT_REACTION factionFightReaction;         // 18
    AITimeStamp    shouldAttackTargetTimeStamp;  // 1C
};
static_assert(offsetof(ActorKnowledge, factionFightReaction) == 0x18, "factionFightReaction offset");
extern ProcessLists* g_processLists219e570;  // rva: 0x219e570
