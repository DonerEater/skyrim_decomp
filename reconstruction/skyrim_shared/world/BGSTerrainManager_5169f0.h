// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling body; order of calls, constants and offsets come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_2_f4.cpp:265
// Adapted bodies: BGSTerrainManager::UnloadAll
// BSResource, BSResource::IEntryDB, BSResource::EntryDB, BGSBtrDB, BGSBtoDB, BGSBttDB, DBTraits: EXE_RTTI; as in the merged unit bssystem/EntryDB_246390.h
// BSResource::IEntryDB::Reset: GUESS(low); the sibling body calls such a method of its block caches at the same place
// ReleaseEntries, a_all, g_queuedTaskManager31fd0e8, g_queuedTaskManager31eeb80, g_subsystemC31f4e38, kEverythingButMapData, kEverything, kTerrainMemoryContext: GUESS(low); the globals as other merged units name them
// From the included headers, labelled there: NiNode (gamebryo/nimain/NiAVObject_fd90b0.h); BGSTerrainManager, BGSTerrainChunk, BGSDistantTreeBlock, BGSTerrainUpdateManager (skyrim_shared/world/BGSTerrainManager_9976d0.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "skyrim_shared/world/BGSTerrainManager_9976d0.h"

namespace BSResource
{
    // The interface of the resource databases; the slots after the used one are left out.
    class IEntryDB
    {
    public:
        virtual ~IEntryDB();   // 00
        virtual void Reset();  // 01
    };

    template <class Traits>
    class EntryDB : public IEntryDB
    {
    public:
        void ReleaseEntries(bool a_all);
    };
}

namespace BGSBtrDB
{
    struct DBTraits;
}

namespace BGSBtoDB
{
    struct DBTraits;
}

namespace BGSBttDB
{
    struct DBTraits;
}

// The databases of the distant terrain, objects and trees.
extern BSResource::EntryDB<BGSBtrDB::DBTraits>* g_queuedTaskManager31fd0e8;  // data at 0x31fd0e8
extern BSResource::EntryDB<BGSBtoDB::DBTraits>* g_queuedTaskManager31eeb80;  // data at 0x31eeb80
extern BSResource::EntryDB<BGSBttDB::DBTraits>* g_subsystemC31f4e38;         // data at 0x31f4e38
