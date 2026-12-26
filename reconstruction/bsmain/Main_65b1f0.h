// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; sibling sources through the shared headers).
// Code origin: original declarations from the pinned image listing; names and layouts as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// quitGame, resetGame, fullReset, gameActive, onIdle, reloadContent, freezeTime: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Main: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial view, the members after freezeTime are left out
// GetSingleton, registeredEvents: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); that the object is local to GetSingleton is read from the pinned image listing
// BGSStoryEventManager, registeredEventIDs, events, eventArrayLock: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPortalGraph::FlushAlwaysRenderChildAdds: CRASHLOGGER_PDB(59818@2026.10.24)
// BSPortalGraph: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); partial view, bases are left out
// System3211948, g_system3211948, RefrDispatcher, g_refrDispatcher31df410, GrassManager, g_grassManager21a05f8, CombatManager, g_combatManager3254a78, g_skipFlag32303b3: GUESS(low); names of merged units of this project
// StoryEventArray, StoryEventIdTable, StoryEventLock, data, size, unk08, capacity, freeCount, freeIndex, sentinel, unk20, entries, owningThread, lockCount: GUESS(low); the layout is the one of the merged unit skyrim_shared/quest/BGSStoryEventManager_532f90
// System3211b68, g_system3211b68, g_lastUpdateTime21a3798, a_seconds, a_paused, unk00, unk0C, unk14: GUESS(low)
// Main::Function658700, a_accumulate, singleton, Function65b1f0, Function5336e0, Function7e3880, Function54fe30, Function208b00, Function600d60, Function851a00, Function7c3f20, Function2d8c20: GUESS(low)
// PositionPlayerEvent, BSGamerProfileEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); forward-declared only
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bsshader/ShadowSceneNode_65b1f0.h"
#include "../skyrim_shared/actors/Actor_180a90.h"
#include "TaskQueueInterface_65b1f0.h"

// Keeps the story events that wait to be handled.
class BGSStoryEventManager
{
public:
    struct StoryEventArray
    {
        void*         data;      // 00
        std::uint32_t capacity;  // 08
        std::uint32_t unk0C;     // 0C
        std::uint32_t size;      // 10
        std::uint32_t unk14;     // 14
    };

    struct StoryEventIdTable
    {
        std::uint64_t unk00;      // 00
        std::uint32_t unk08;      // 08
        std::uint32_t capacity;   // 0C
        std::uint32_t freeCount;  // 10
        std::uint32_t freeIndex;  // 14
        const void*   sentinel;   // 18
        std::uint64_t unk20;      // 20
        void*         entries;    // 28
    };

    struct StoryEventLock
    {
        std::uint32_t owningThread;  // 00
        std::uint32_t lockCount;     // 04
    };

    BGSStoryEventManager();  // callee at 0x532f90
    ~BGSStoryEventManager();

    // The one manager, built at the first call.
    static BGSStoryEventManager& GetSingleton()
    {
        static BGSStoryEventManager singleton;
        return singleton;
    }

    void Function5336e0();  // callee at 0x5336e0; guess: hands the waiting events out

    StoryEventArray   registeredEvents;    // 00
    StoryEventIdTable registeredEventIDs;  // 18
    StoryEventArray   events;              // 48
    StoryEventLock    eventArrayLock;      // 60
};
static_assert(sizeof(BGSStoryEventManager) == 0x68, "BGSStoryEventManager size");

class System3211948
{
public:
    void Function7e3880();  // callee at 0x7e3880
};

class RefrDispatcher
{
public:
    void Function54fe30();  // callee at 0x54fe30
};

class GrassManager
{
public:
    void Function208b00();  // callee at 0x208b00
};

// Partial view: the counted base and the members are left out.
class BSPortalGraph
{
public:
    void FlushAlwaysRenderChildAdds();  // callee at 0xfda930
};

class System3211b68
{
public:
    void Function600d60(float a_seconds);  // callee at 0x600d60
};

class CombatManager
{
public:
    void Function851a00(bool a_paused);  // callee at 0x851a00
};

void Function7c3f20();  // callee at 0x7c3f20
void Function2d8c20();  // callee at 0x2d8c20

extern System3211948*      g_system3211948;         // data at 0x3211948
extern RefrDispatcher*     g_refrDispatcher31df410;  // data at 0x31df410
extern GrassManager*       g_grassManager21a05f8;   // data at 0x21a05f8
extern System3211b68*      g_system3211b68;         // data at 0x3211b68
extern CombatManager*      g_combatManager3254a78;  // data at 0x3254a78
extern float               g_lastUpdateTime21a3798;  // data at 0x21a3798
extern std::uint8_t        g_skipFlag32303b3;       // data at 0x32303b3

struct BSGamerProfileEvent;
struct PositionPlayerEvent;

// Partial view: the members after freezeTime are left out.
class Main :
    public BSTEventSink<PositionPlayerEvent>,  // 00
    public BSTEventSink<BSGamerProfileEvent>   // 08
{
public:
    void Function658700(bool a_accumulate);  // the function at 0x658700
    void Function65b1f0();  // compared: 0x65b1f0

    bool quitGame;       // 10
    bool resetGame;      // 11
    bool fullReset;      // 12
    bool gameActive;     // 13
    bool onIdle;         // 14
    bool reloadContent;  // 15
    bool freezeTime;     // 16
};
static_assert(offsetof(Main, freezeTime) == 0x16, "Main::freezeTime offset");
