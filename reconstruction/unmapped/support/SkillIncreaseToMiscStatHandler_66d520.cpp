// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x66d520 SkillIncreaseToMiscStatHandler_66d520::ProcessEvent
// CI hash: 0x66d520 ?ProcessEvent@SkillIncreaseToMiscStatHandler_66d520@@UEAAHPEBUSkillIncreaseEvent66d520@@PEAX@Z
#include "SkillIncreaseToMiscStatHandler_66d520.h"

// guess: counts the skills that went up, and tells the scripts the new value.
int SkillIncreaseToMiscStatHandler_66d520::ProcessEvent(const SkillIncreaseEvent66d520* a_event, void*)
{
    if (a_event->player && a_event->player == g_player31df300) {
        g_skillIncreases31a5058.Function24a2a0(false);
        const BSFixedString24a2a0 name(g_skillIncreases31a5058.name);
        const int value = static_cast<int>(a_event->player->GetBaseActorValue(a_event->actorValue));
        ScriptEventSourceHolder1da8f0* const holder = ScriptEventSourceHolder1da8f0::Function1da8f0();
        holder->trackedStats.Function24aa30(TrackedStatsEvent24aa30(name, value));
    }
    return 0;
}
