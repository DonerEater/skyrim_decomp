// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x625850 BGSSaveLoadManager::Function625850
// Adapted bodies: none in this file; the headers name their own
#include "BGSSaveLoadManager_625850.h"

using bgs::saveload::Request;

namespace
{
    constexpr std::uint32_t kReaderRequestFlags = 0xD0002000;
    constexpr std::uint8_t kPopulated = 2;
}

// guess: queues a request with the given flags; for one kind it first publishes the level and experience of the open save.
void BGSSaveLoadManager::Function625850(std::uint32_t a_flags)
{
    if (a_flags == kReaderRequestFlags && unk258) {
        BGSSaveLoadFileEntry entry(g_emptyText1b58020, 0);
        unk258->ReadEntry61ee40(&entry);
        entry.populateState = kPopulated;

        float experience;
        float nextExperience;
        entry.GetExperience(experience, nextExperience);
        g_shownProgress20baf10.level = entry.GetCharacterLevel();
        g_shownProgress20baf10.experience = experience;
        g_shownProgress20baf10.nextExperience = nextExperience;
    }
    BSTSmartPointer<Request> request(new Request(a_flags, Request::kRequestArg2));
    Function6259e0(request);
}
