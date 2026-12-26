// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing; through BSSimpleList.h, community declarations, Fallout 4 symbol-file names and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x7828c0 ProcessLists::GetCrimeByIndex
// CI hash: 0x7828c0 ?GetCrimeByIndex@ProcessLists@@QEBAPEAUCrime@@HG@Z
// Adapted bodies: none
#include "ProcessLists_7828c0.h"

// Walks the list of the wanted type up to the wanted place.
Crime* ProcessLists::GetCrimeByIndex(std::int32_t a_type, std::uint16_t a_index) const
{
    std::uint16_t index = 0;
    for (const BSSimpleList<Crime*>* node = globalCrimes[a_type]; node && !node->IsEmpty(); node = node->m_pkNext) {
        if (index == a_index) {
            return node->m_item;
        }
        ++index;
    }
    return nullptr;
}
