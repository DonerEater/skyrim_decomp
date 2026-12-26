// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// SkillIncreaseEvent66d520, SkillIncreaseSink66d520, SkillIncreaseToMiscStatHandler_66d520: GUESS(low) STANDIN
// player, actorValue, a_event, g_skillIncreases31a5058, ProcessEvent, a_source, holder: GUESS(low)
#pragma once

#include "unmapped/support/MiscStat24a2a0.h"
#include "unmapped/support/ScriptEventSourceHolder1da8f0.h"

#include <cstdint>

struct SkillIncreaseEvent66d520
{
    PlayerCharacter24a2a0* player;  // 00
    std::uint32_t actorValue;       // 08
};

extern MiscStat24a2a0 g_skillIncreases31a5058;

class SkillIncreaseSink66d520
{
public:
    virtual ~SkillIncreaseSink66d520();                                                 // 00
    virtual int ProcessEvent(const SkillIncreaseEvent66d520* a_event, void* a_source);  // 01
};

class SkillIncreaseToMiscStatHandler_66d520 : public SkillIncreaseSink66d520
{
public:
    int ProcessEvent(const SkillIncreaseEvent66d520* a_event, void* a_source) override;
};
