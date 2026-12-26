// Source exposure: mixed (CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7c4660 ActorKnowledge_7c4660::Function7c4660
// Adapted bodies: none
#include "ActorKnowledge_7c4660.h"

// Hands out both thresholds stored at the given index of the table.
void ActorKnowledge_7c4660::Function7c4660(std::int32_t a_index, float& a_first, float& a_second)
{
    a_first = g_thresholds20B8AB8[a_index].first;
    a_second = g_thresholds20B8AB8[a_index].second;
}
