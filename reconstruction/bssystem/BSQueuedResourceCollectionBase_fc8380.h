// Source exposure: mixed (the executable's RTTI, CrashLogger PDB names and layout, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSResource::IEntryDB::PostFlushNotify, BSQueuedResourceCollectionBase: EXE_RTTI
// BSQueuedResourceCollectionBase::BSQueuedResourceCollectionBase, state, next, pendingCount, needNotifyFlag, unk55: CRASHLOGGER_PDB(59818@2026.10.24)
// Functionfc7ef0: GUESS(low); the method of BSQueuedResourceCollectionBase_fc7ef0.h
// a_priority, a_parent, unk0C: GUESS(low)
// QueuedFile comes from the included header, labelled there.
// The queue at 0x58 belongs to the class template in bsshader/QueuedHandles_fd6790.h, which derives from this class.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bssystem/QueuedFile_fc7900.h"

namespace BSResource
{
    class IEntryDB
    {
    public:
        // An object the entry database tells when it has flushed its queue.
        class PostFlushNotify
        {
        public:
            PostFlushNotify();           // external: 0xecd3d0
            virtual ~PostFlushNotify();  // external: 0xecd3f0

            std::uint32_t state;    // 08
            std::uint32_t unk0C;    // 0C
            PostFlushNotify* next;  // 10
        };
    };
}
static_assert(sizeof(BSResource::IEntryDB::PostFlushNotify) == 0x18, "PostFlushNotify size");

// A queued task that waits for a group of resources to load.
class BSQueuedResourceCollectionBase : public QueuedFile, public BSResource::IEntryDB::PostFlushNotify
{
public:
    BSQueuedResourceCollectionBase(std::uint8_t a_priority, void* a_parent);  // compared: 0xfc8380
    ~BSQueuedResourceCollectionBase() override;                               // external: 0x152060

    std::int32_t Functionfc7ef0();  // external: 0xfc7ef0

    std::uint32_t pendingCount;  // 50
    bool needNotifyFlag;         // 54
    bool unk55;                  // 55
};
static_assert(offsetof(BSQueuedResourceCollectionBase, pendingCount) == 0x50, "pendingCount offset");
static_assert(sizeof(BSQueuedResourceCollectionBase) == 0x58, "BSQueuedResourceCollectionBase size");
