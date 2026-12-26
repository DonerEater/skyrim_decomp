// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through BSTArray_ce0a20.h; names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSActorCellEvent, MenuModeChangeEvent, MenuOpenCloseEvent, BSTEventSink, BSTEventSource, RemoveEventSink, a_sink, UI, sinks, pendingRegisters, pendingUnregisters, lock, notifying: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESAudio, KillSDM: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// SinkArray, menuOpenCloseSource, menuModeChangeSource, RegionSound5e8720, Key5e8720, Object31dfd80, g_playerCellSource32119e8, g_ui219e5c0, g_object31dfd80, g_current32119d8, g_regionSounds20b4a00, g_cellAcousticSpaceListener20b4be0, g_menuModeChangeListener20b4be8, g_loadMenuOpenCloseListener20b4bf8: GUESS(low)
// The listener globals are named after the run-time type information of the objects.
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSSpinLock.h"
#include "../../bscore/BSTArray_ce0a20.h"
#include "../../bscore/BSTScatterTableBase_1f9120.h"

struct BGSActorCellEvent;
class MenuModeChangeEvent;
class MenuOpenCloseEvent;

template <class Event>
class BSTEventSink;

template <class Event>
class BSTEventSource
{
public:
    void RemoveEventSink(BSTEventSink<Event>* a_sink);  // callees at 0x5eba40, 0x5ebbd0 and 0x3cd9e0

    using SinkArray = BSTArray<BSTEventSink<Event>*, BSTArrayHeapAllocator>;

    SinkArray  sinks;               // 00
    SinkArray  pendingRegisters;    // 18
    SinkArray  pendingUnregisters;  // 30
    BSSpinLock lock;                // 48
    bool       notifying;           // 50
};

// Only the event sources are declared.
class UI
{
public:
    std::uint64_t                       unk00;                 // 00
    BSTEventSource<MenuOpenCloseEvent>  menuOpenCloseSource;   // 08
    BSTEventSource<MenuModeChangeEvent> menuModeChangeSource;  // 60
};
static_assert(offsetof(UI, menuModeChangeSource) == 0x60, "UI::menuModeChangeSource offset");

// One sound of the current region; it is as large as a BSSoundHandle.
struct RegionSound5e8720
{
    // NOTE: original: the class has a destructor of its own that does nothing.
    ~RegionSound5e8720() {}

    std::uint32_t unk00[3];  // 00
};
static_assert(sizeof(RegionSound5e8720) == 0x0C, "RegionSound5e8720 size");

struct Key5e8720;

// Only the destructor is seen.
class Object31dfd80
{
public:
    virtual ~Object31dfd80();  // 00
};

// Merged units declare three of these under other names: g_object31dfd80 is g_soundStateOwner31dfd80 and g_current32119d8 is
// g_soundDescriptor32119d8 in skyrim_shared/saveload/BGSLoadGameBuffer_5e9d80.h, g_regionSounds20b4a00 is g_table20b4a00 in bsscript/BSTScatterTableBase_93070.h.
extern BSTEventSource<BGSActorCellEvent>*                 g_playerCellSource32119e8;
extern UI*                                                g_ui219e5c0;
extern Object31dfd80*                                     g_object31dfd80;
extern void*                                              g_current32119d8;
extern BSTScatterTableBase<Key5e8720*, RegionSound5e8720*> g_regionSounds20b4a00;
extern BSTEventSink<BGSActorCellEvent>                    g_cellAcousticSpaceListener20b4be0;
extern BSTEventSink<MenuModeChangeEvent>                  g_menuModeChangeListener20b4be8;
extern BSTEventSink<MenuOpenCloseEvent>                   g_loadMenuOpenCloseListener20b4bf8;

namespace TESAudio
{
    void KillSDM();  // compared: 0x5e8720
}
