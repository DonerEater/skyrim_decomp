// Source exposure: mixed (the executable's RTTI, CrashLogger PDB names, community declarations through the included headers, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTextureDB::QueuedHandles, BSTextureDB::DBTraits, BSResource::EntryDB, BSQueuedResourceCollection: EXE_RTTI
// queue: CRASHLOGGER_PDB(59818@2026.10.24)
// a_priority, a_parent: GUESS(low)
// BGSQueuedGrassModelHandles::ctor: CRASHLOGGER_PDB(59818@2026.10.24); its name of 0xfd6790, not used here, because the class is BSTextureDB::QueuedHandles.
// QueuedHandles_fd6800.h has the same class on stand-in bases without constructors.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTSmallArray_cd27f0.h"
#include "bssystem/BSQueuedResourceCollectionBase_fc8380.h"

namespace BSTextureDB
{
    struct DBTraits;
}

namespace BSResource
{
    template <class>
    class EntryDB;
}

// A group of resources of one database that load together.
template <class Database, int>
class BSQueuedResourceCollection : public BSQueuedResourceCollectionBase
{
public:
    BSQueuedResourceCollection(std::uint8_t a_priority, void* a_parent) :
        BSQueuedResourceCollectionBase(a_priority, a_parent)
    {}
    ~BSQueuedResourceCollection() override;

    BSTSmallArray<0x20> queue;  // 58
};

namespace BSTextureDB
{
    // A group of textures that load together.
    class QueuedHandles : public BSQueuedResourceCollection<BSResource::EntryDB<DBTraits>, 2>
    {
    public:
        QueuedHandles(std::uint8_t a_priority, void* a_parent);  // compared: 0xfd6790
        ~QueuedHandles() override;                               // external: 0xfd6800
    };
    static_assert(offsetof(QueuedHandles, queue) == 0x58, "queue offset");
    static_assert(sizeof(QueuedHandles) == 0x88, "QueuedHandles size");
}
