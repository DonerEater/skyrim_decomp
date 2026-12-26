// Source exposure: mixed (community declarations; CrashLogger PDB layout; the pinned image listing).
// Code origin: reconstructed from the pinned image listing; the search loop follows the merged unit unmapped/support/FreeFunction_821440 (CC0-1.0); names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x821390 CombatGroup::Function821390
// Adapted bodies: CombatGroup::Function821390, from Function821440 in unmapped/support/FreeFunction_821440.cpp (CC0-1.0)
#include "CombatGroup_821390.h"

// Returns the group's first target record with the given handle, or null when there is none.
CombatTarget* CombatGroup::Function821390(const ActorHandle& a_handle)
{
    CombatTarget* result = nullptr;
    for (std::uint32_t i = 0; i < targets.count; ++i) {
        CombatTarget* const entry = &targets.entries[i];
        if (entry->targetHandle.handle == a_handle.handle) {
            result = entry;
            break;
        }
    }
    return result;
}
