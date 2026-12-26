// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; sibling and community declarations via bscore/AutoMemContext.h and bscore/BSFixedString.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// frontQueue, backQueue, messageQueues, freeMessages, processedMessages, activeSounds, stateMap, movingSounds, objectOutputOverrides, audioCache: CRASHLOGGER_PDB(59818@2026.10.24)
// BSAudioManager_cca730, SoundMessageList_cca730, SoundMessageStack_cca730: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the class names of the record, the suffix is the unit
// BSAudioManager_cca730::Shutdown, BSAudioManager_cca730::~BSAudioManager_cca730, SoundRecord_cca730, MessagePool_cca730, SoundTable_cca730, TableBody_cd2420, TableBody_cd24e0, TableBody_cd1a50, TableBody_cd25a0, SoundList_cd2320, AudioService_cca730, Clear_cd1a50, DestroyEntry_cd34f0, StopAudio_cd6840, g_audioManager_3273930, g_audioService_3273938, g_messagePool_3273928, head, next, record, a_destroy, a_release, a_entry, unk00, unkF8, unk108, unk110, unk140, unk148, i, Body, body: GUESS(low)
// TableBody_cd1a50::capacity, TableBody_cd1a50::freeCount, TableBody_cd1a50::goodCount, TableBody_cd1a50::sentinel, TableBody_cd1a50::entries, TableBody_cd1a50::unk18: GUESS(low); after the record's BSTScatterTable fields from its offset 8 (_capacity, _free, _good, _sentinel, the allocator's _entries)
// AutoMemContext, BSFixedString: declared and labelled in the included bscore/AutoMemContext.h and bscore/BSFixedString.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSFixedString.h"

// One pooled sound message; the pool links them through next.
struct SoundRecord_cca730
{
    std::uint8_t unk00[0x20];  // 00
    SoundRecord_cca730* next;  // 20
};
static_assert(sizeof(SoundRecord_cca730) == 0x28, "SoundRecord_cca730 size");

// The free sound messages; deleting the pool deletes them.
struct MessagePool_cca730
{
    ~MessagePool_cca730()
    {
        SoundRecord_cca730* record = head;
        while (record) {
            head = head->next;
            delete record;
            record = head;
        }
    }

    SoundRecord_cca730* head;  // 00
};

class SoundMessageList_cca730
{
public:
    ~SoundMessageList_cca730();  // callee at 0xcd4c50, declared only

    std::uint64_t unk00[2];  // 00
};

class SoundMessageStack_cca730
{
public:
    ~SoundMessageStack_cca730();  // callee at 0xcd4fa0, declared only

    std::uint64_t unk00[3];  // 00
};

// The table bodies; each destructor gives the entries and the storage back.
struct TableBody_cd2420
{
    ~TableBody_cd2420();  // callee at 0xcd2420, declared only
    std::uint64_t unk00[5];  // 00
};

struct TableBody_cd24e0
{
    ~TableBody_cd24e0();  // callee at 0xcd24e0, declared only
    std::uint64_t unk00[5];  // 00
};

struct TableBody_cd1a50
{
    // guess: destroys an entry's value.
    static void DestroyEntry_cd34f0(void* a_entry);  // callee at 0xcd34f0, declared only
    void Clear_cd1a50(void (*a_destroy)(void*), bool a_release);  // callee at 0xcd1a50, declared only

    ~TableBody_cd1a50() { Clear_cd1a50(&DestroyEntry_cd34f0, true); }

    std::uint32_t unk00;  // 00
    std::uint32_t capacity;  // 04
    std::uint32_t freeCount;  // 08
    std::uint32_t goodCount;  // 0C
    void* sentinel;  // 10
    std::uint64_t unk18;  // 18
    void* entries;  // 20
};
static_assert(sizeof(TableBody_cd1a50) == 0x28, "TableBody_cd1a50 size");

struct TableBody_cd25a0
{
    ~TableBody_cd25a0();  // callee at 0xcd25a0, declared only
    std::uint64_t unk00[5];  // 00
};

// A hash table of the engine: a word that is not used here, then the table proper.
template <class Body>
struct SoundTable_cca730
{
    std::uint64_t unk00;  // 00
    Body body;  // 08
};

struct SoundList_cd2320
{
    ~SoundList_cd2320();  // callee at 0xcd2320, declared only
    std::uint64_t unk00[2];  // 00
};

// guess: the platform side of the audio system.
class AudioService_cca730
{
public:
    virtual ~AudioService_cca730();  // 00
};

extern MessagePool_cca730* g_messagePool_3273928;

// A partial view of the audio manager.
class BSAudioManager_cca730
{
public:
    static void Shutdown();

    ~BSAudioManager_cca730()
    {
        delete g_messagePool_3273928;
        for (std::uint32_t i = 0; i < 2; ++i) {
            delete messageQueues[i];
        }
        delete freeMessages;
        delete processedMessages;
    }

    std::uint32_t frontQueue;  // 000
    std::uint32_t backQueue;  // 004
    SoundMessageList_cca730* messageQueues[2];  // 008
    SoundMessageStack_cca730* freeMessages;  // 018
    SoundMessageStack_cca730* processedMessages;  // 020
    SoundTable_cca730<TableBody_cd2420> activeSounds;  // 028
    SoundTable_cca730<TableBody_cd24e0> stateMap;  // 058
    SoundTable_cca730<TableBody_cd1a50> movingSounds;  // 088
    SoundTable_cca730<TableBody_cd25a0> objectOutputOverrides;  // 0B8
    SoundList_cd2320 audioCache;  // 0E8
    std::uint8_t unkF8[0x10];  // 0F8
    BSFixedString unk108;  // 108
    std::uint8_t unk110[0x30];  // 110
    BSFixedString unk140;  // 140
    std::uint8_t unk148[0x48];  // 148
};
static_assert(offsetof(BSAudioManager_cca730, audioCache) == 0xE8, "audioCache offset");
static_assert(offsetof(BSAudioManager_cca730, unk140) == 0x140, "unk140 offset");
static_assert(sizeof(BSAudioManager_cca730) == 0x190, "BSAudioManager_cca730 size");

void StopAudio_cd6840();  // callee at 0xcd6840, declared only

extern BSAudioManager_cca730* g_audioManager_3273930;
extern AudioService_cca730* g_audioService_3273938;
