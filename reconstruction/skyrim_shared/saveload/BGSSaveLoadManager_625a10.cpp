// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x625a10 BGSSaveLoadManager::Function625a10
// Adapted bodies: none in this file; the headers name their own
#include "BGSSaveLoadManager_625a10.h"

using bgs::saveload::LoadEntryRequest;
using bgs::saveload::Request;

// guess: unless a flag is set, makes a new pending entry for the same file; then queues a request for the given entry.
void BGSSaveLoadManager::Function625a10(BGSSaveLoadFileEntry* a_entry)
{
    if (!unk2B2) {
        delete pendingSaveEntry;
        pendingSaveEntry = new BGSSaveLoadFileEntry(a_entry->fileName.value, a_entry->unk60);
    }
    BSTSmartPointer<Request> request(new LoadEntryRequest(a_entry));
    Function6259e0(request);
}
