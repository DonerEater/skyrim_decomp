// Source exposure: mixed (this project's unit for 0x51a9b0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// FileBase_1175420, FileName_1175420, FileDatabase_1175420, MemoryFile_1175420: GUESS(low) STANDIN
// unk08, Text, text, tagged, _InterlockedExchangeAdd, refCount, unk00, Entry, GetManager, manager, Queue, a_queue, a_entry, QueueEntry1177120, Release, holder, current, done, expected, kLastHolder, kQueued, a_order, name, unk18, unk20, unk28, entry: GUESS(low)
// CountNow51a180, Manager51a9b0, Queue51a9b0, Entry51a9b0, CompareExchangeState, queue, count, state, g_scaleformHeap3275ae0, Free: from the included headers, labelled there
#pragma once

#include "skyrim_shared/world/BGSQueuedTerrainUpgrade_51a9b0.h"
#include "thirdparty/scaleform/ScaleformHeape43af0_e43af0.h"

#include <cstdint>
#include <intrin.h>

class FileBase_1175420
{
public:
    virtual ~FileBase_1175420();  // 00, callee at 0xcf3100

    std::uint64_t unk08;  // 08
};

// The name of the file. guess: the two lowest bits of the pointer are flags.
struct FileName_1175420
{
    // The last owner frees the text.
    ~FileName_1175420()
    {
        Text* const text = reinterpret_cast<Text*>(tagged & ~static_cast<std::uintptr_t>(3));
        // the count is shared between threads
        if (_InterlockedExchangeAdd(&text->refCount, -1) == 1) {
            g_scaleformHeap3275ae0->Free(text);
        }
    }

    struct Text
    {
        std::uint64_t unk00;     // 00
        long          refCount;  // 08
    };

    std::uintptr_t tagged;  // 00
};

// The database of the files that the user interface loads; its manager is at 0x333bd10.
struct FileDatabase_1175420
{
    using Entry = Entry51a9b0;

    static Manager51a9b0* GetManager() { return manager; }

    static void Queue(Queue51a9b0& a_queue, Entry* a_entry) { QueueEntry1177120(&a_queue, a_entry, CountNow51a180(a_queue) + 1); }

    // Drops one hold; the entry in its last-holder state is marked and handed to the manager.
    static void Release(Entry* a_entry)
    {
        if (!a_entry) {
            return;
        }
        Manager51a9b0* const holder = GetManager();
        long                 current = a_entry->state;
        bool                 done;
        do {
            const long expected = current;
            if (expected == kLastHolder) {
                current = a_entry->CompareExchangeState(kQueued, expected);
                if (current == expected) {
                    Queue(holder->queue, a_entry);
                    return;
                }
                done = false;
            } else {
                current = a_entry->CompareExchangeState(expected - 1, expected);
                done = current == expected;
            }
        } while (!done);
    }

    static constexpr long kLastHolder = 0x30000001;
    static constexpr long kQueued = 0x40000000;

    // noexcept: the exception data of 0x1175420 has no entry for this call
    static void QueueEntry1177120(Queue51a9b0* a_queue, Entry* a_entry, std::int32_t a_order) noexcept;  // callee at 0x1177120

    static Manager51a9b0* manager;  // data at 0x333bd10
};

// A file whose bytes are held in memory by the database.
class MemoryFile_1175420 : public FileBase_1175420
{
public:
    ~MemoryFile_1175420() override;  // compared: 0x1175420

    FileName_1175420    name;   // 10
    std::uint64_t       unk18;  // 18
    std::uint64_t       unk20;  // 20
    std::uint64_t       unk28;  // 28
    Entry51a9b0*        entry;  // 30
};
