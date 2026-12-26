// Source exposure: mixed (sibling sources; sibling symbol map; community headers; CrashLogger PDB names; the image's class tables; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: adapted from f4blk_1405f0000_1_f4.cpp:146 and checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_1_f4.cpp:146
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3def40 QueuedPromoteQuestTask::AddReference
// index, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// kPromoteMemoryContext, context, entry, newEntry: GUESS(low)
// Adapted bodies: QueuedPromoteQuestTask::AddReference, from f4blk_1405f0000_1_f4.cpp:146 (CC0-1.0).
#include "QueuedPromoteQuestTask_3def40.h"

#include "bscore/AutoMemContext.h"

// The memory context of the allocations made here.
constexpr std::uint32_t kPromoteMemoryContext = 0x67;

// Adds a reference to the list of its location, starting a list for a location not seen yet.
void QueuedPromoteQuestTask::AddReference(std::uint32_t aiFormID, BGSLocation* apLocation)
{
    AutoMemContext context(kPromoteMemoryContext);
    BGSLocationReferenceIDArray* entry = nullptr;
    for (std::uint32_t i = 0; i < LocationReferencesArray.size(); ++i) {
        if (LocationReferencesArray[i].pLocation == apLocation) {
            entry = &LocationReferencesArray[i];
            break;
        }
    }
    if (!entry) {
        BGSLocationReferenceIDArray newEntry;
        newEntry.pLocation = apLocation;
        const std::uint32_t index = LocationReferencesArray.Add(newEntry);
        entry = &LocationReferencesArray[index];
    }
    entry->ReferenceIDArray.Add(aiFormID);
}
