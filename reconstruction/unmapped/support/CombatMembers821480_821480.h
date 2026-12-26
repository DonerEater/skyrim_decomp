// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CombatMembers821480, RemoveAt, CombatManager821480, OnRemove852a80, Member821480, a_actor, a_index, a_members, after, actor, count, data, g_combatManager3254a78, handle, moved, unk00, unk04, unk10: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/saveload/HandleManager18ff80_442be0.h"
#include "../../bscore/Array984d10.h"

class CombatMembers821480;

class CombatManager821480
{
public:
    void OnRemove852a80(CombatMembers821480* a_members, Actor* a_actor);  // callee at 0x852a80, declared only
};

extern CombatManager821480* g_combatManager3254a78;  // data at 0x3254a78

struct Member821480
{
    BSPointerHandle<Actor> handle;       // 00
    std::uint8_t           unk04[0xA4];  // 04
};
static_assert(sizeof(Member821480) == 0xA8, "Member821480 size");

class CombatMembers821480
{
public:
    // Takes a member out and puts the last one in its place.
    void RemoveAt(std::uint32_t a_index);  // compared: 0x821480

    std::uint64_t unk00;  // 00
    Member821480* data;   // 08
    std::uint64_t unk10;  // 10
    std::uint32_t count;  // 18
};
static_assert(offsetof(CombatMembers821480, count) == 0x18, "CombatMembers821480::count offset");
