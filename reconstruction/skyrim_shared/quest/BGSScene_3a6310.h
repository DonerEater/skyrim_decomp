// Source exposure: mixed (community headers; CrashLogger PDB names and layouts, sibling decompilation code, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSScene, actors, actorFlags, actorProgressionFlags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_defaultProgressionFlags209a650, SceneActorFlagArray, a_flags, kNoAlias, AddActor, a_aliasID, unk00: GUESS(low)
#pragma once

#include "../../bscore/BSTArray_ce0a20.h"

#include <cstddef>
#include <cstdint>

extern const std::uint32_t g_defaultProgressionFlags209a650;  // data at 0x209a650

// The flags of the actors in a scene, one word for each. The image has the append of this array out of line.
class SceneActorFlagArray : public BSTArray<std::uint32_t, BSTArrayHeapAllocator>
{
public:
    std::uint32_t Add(std::uint32_t a_flags);  // compared callee: 0x3aa130
};

class BGSScene
{
public:
    static constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;

    // Lets the actor of a quest alias take part in the scene, with default flags.
    void AddActor(std::uint32_t a_aliasID);  // compared: 0x3a6310

    std::uint8_t                                   unk00[0x38];            // 00
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> actors;                 // 38
    SceneActorFlagArray                            actorFlags;             // 50
    BSTArray<std::uint32_t, BSTArrayHeapAllocator> actorProgressionFlags;  // 68
};
static_assert(offsetof(BGSScene, actorProgressionFlags) == 0x68, "BGSScene::actorProgressionFlags offset");
