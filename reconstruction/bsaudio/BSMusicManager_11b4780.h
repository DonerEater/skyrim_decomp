// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSMusicManager, BSTEventSink, BSMusicEvent: EXE_RTTI
// BSIMusicType, BSMusicManager::musicQueue, BSMusicManager::current, BSMusicManager::unk30, BSTEventSource, BSEventNotifyControl, kContinue, kStop, BSMusicManager::ProcessEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSpinLock, BSSpinLockGuard: from the merged header skyrim_shared/actors/PlayerCharacter_75b510.h, labelled there
// BSMusicManager::Function11b4780, MusicTypeArray, MusicTypeArray::Release, MusicTypeArray::Clear, MusicTypeArray::Push, MusicTypeArray::entries, MusicTypeArray::capacity, MusicTypeArray::unk0C, MusicTypeArray::count, MusicTypeArray::unk14, BSMusicManager::unk34, DefaultMusicType, BSMusicManager::unk08, g_defaultMusicType20d3cb0, g_musicLock33508e0, a_type, a_event, a_source: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../skyrim_shared/actors/PlayerCharacter_75b510.h"

class BSIMusicType;
struct BSMusicEvent;

template <class Event>
class BSTEventSource;

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}                                                                        // 00
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_source) = 0;  // 01
};

// The music types that wait to be played. bsaudio/BSMusicManager_11b46e0.h declares it too, without the push.
class MusicTypeArray
{
public:
    void Release();                             // callee at 0xce0ed0
    void Push(BSIMusicType* const& a_type);  // callee at 0x11b5140

    // Frees the storage, if there is any.
    void Clear()
    {
        if (entries) {
            Release();
            count = 0;
        }
    }

    BSIMusicType** entries;   // 00
    std::uint32_t  capacity;  // 08
    std::uint32_t  unk0C;     // 0C
    std::uint32_t  count;     // 10
    std::uint32_t  unk14;     // 14
};
static_assert(sizeof(MusicTypeArray) == 0x18, "MusicTypeArray size");

// The music manager as the merged header bsaudio/BSMusicManager_11b46e0.h lays it out; that one cannot be included,
// because its queue has no push. The base that clears the instance pointer has no data and is left out.
class BSMusicManager : public BSTEventSink<BSMusicEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const BSMusicEvent* a_event, BSTEventSource<BSMusicEvent>* a_source) override;  // 01

    void Function11b4780();  // compared: 0x11b4780

    std::uint64_t  unk08;       // 08
    MusicTypeArray musicQueue;  // 10
    BSIMusicType*  current;     // 28
    std::uint32_t  unk30;       // 30
    std::uint32_t  unk34;       // 34
};
static_assert(offsetof(BSMusicManager, musicQueue) == 0x10, "BSMusicManager::musicQueue offset");
static_assert(sizeof(BSMusicManager) == 0x38, "BSMusicManager size");

extern BSSpinLock   g_musicLock33508e0;           // rva: 0x33508e0
extern std::uint8_t g_defaultMusicType20d3cb0[];  // rva: 0x20d3cb0; a static object of a class derived from BSIMusicType, in raw bytes

// The music type that plays when nothing else does.
inline BSIMusicType* DefaultMusicType()
{
    return reinterpret_cast<BSIMusicType*>(g_defaultMusicType20d3cb0);
}
