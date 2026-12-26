// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x8e5be0 CombatPathingRequestMultiGoal_8e5be0::LoadGame
// CI hash: 0x8e5be0 ?LoadGame@CombatPathingRequestMultiGoal_8e5be0@@QEAAXPEAVLoadBuffer8e5be0@@@Z
#include "CombatPathingRequestMultiGoal_8e5be0.h"

// guess: reads the request with all its goals.
void CombatPathingRequestMultiGoal_8e5be0::LoadGame(LoadBuffer8e5be0* a_buffer)
{
    Function8e51e0(a_buffer);
    PathingStreamLoad7abae0 stream(a_buffer);
    const std::uint32_t count = a_buffer->Function637e10();
    goals.Function8e8a90(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        Goal8e5be0& goal = goals.data[i];
        goal.location.Function11b81e0(&stream);
        a_buffer->Load(goal.unk30);
        a_buffer->Load(goal.unk38);
    }
    a_buffer->Load(unk148);
}
