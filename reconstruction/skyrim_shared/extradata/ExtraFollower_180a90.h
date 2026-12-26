// Source exposure: mixed (community headers; sibling sources; sibling symbol map; merged units; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: declarations follow the community headers and the merged unit named under Adapted bodies; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:609
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400c0000_c_f4.cpp:698
// ExtraFollower, ExtraFollower::actorFollowers, ExtraFollower::FollowerInfo, FollowerInfo::actor, FollowerInfo::intendedFollowDistance, BSExtraData: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views
// ExtraFollower::RemoveNonFollowers: SYMBOLS(tesv-2013-map)
// HandleManager18ff80, HandleManager18ff80::GetSmartPointer, a_handle, a_out, ActorPointer18ff80: STANDIN GUESS(low); as in the merged skyrim/magic/CommandEffect_5c4d80.h
// kFollowerContext, a_leader, it, last, follower: GUESS(low)
// Adapted bodies: HandleManager18ff80 follows the merged skyrim/magic/CommandEffect_5c4d80.h; the shared headers name theirs.
// value_type: the name BSPointerHandleManagerInterface has in the shared skyrim_shared/refs/BSPointerHandle_2e7400.h, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_301750.h"
#include "../actors/Actor_180a90.h"

// The handle lookup the image keeps for this group of functions.
template <class T>
class HandleManager18ff80
{
public:
    using value_type = T;

    // noinline: own body at 0x18ff80; the image calls it out of line from every function that looks a handle up through this manager
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        return BSPointerHandleLookup::Lookup(a_handle, a_out);
    }
};

using ActorPointer18ff80 = BSPointerHandleSmartPointer<HandleManager18ff80<Actor>>;

class ExtraFollower : public BSExtraData
{
public:
    // One actor that follows the owner of the list.
    struct FollowerInfo
    {
        ActorHandle actor;                   // 00
        float       intendedFollowDistance;  // 04
    };
    static_assert(sizeof(FollowerInfo) == 0x8, "FollowerInfo size");

    void RemoveNonFollowers(Actor* a_leader);  // compared: 0x180a90

    BSTArray<FollowerInfo> actorFollowers;  // 10

private:
    static constexpr std::uint32_t kFollowerContext = 0x61;  // the memory context of the change
};
static_assert(sizeof(ExtraFollower) == 0x28, "ExtraFollower size");
