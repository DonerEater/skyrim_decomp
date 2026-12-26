// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; through CombatBehaviorThread.h, GPL-3.0 CommonLibSSE fork declarations and sibling decompilation code; the public Fallout 4 sibling decompilation; names of the private Fallout 4 sibling through a merged header; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header; Fallout 4 PDB names through the included header).
// Code origin: the constructors are adapted from the public Fallout 4 sibling to the layout of the pinned image; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Licence note: the GPL-3.0 CommonLibSSE fork declarations are only included, through CombatBehaviorThread.h, which states that licence; nothing in this file is adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1411a0000_3_o2.cpp:1522
// CombatBehaviorSearchLocation, CombatBehaviorSearchLocation::CombatBehaviorSearchLocation, COMBAT_SEARCH_PRIORITY, CombatBehaviorContextSearch: CRASHLOGGER_PDB(59818@2026.10.24)
// CombatBehaviorSearchAction, CombatBehaviorSearchAction::CombatBehaviorSearchAction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the image has it inlined here
// BSPathingLocation, BSPathingLocation::BSPathingLocation, BSPathingLocation::~BSPathingLocation, BSPathingLocation::navMeshInfo, BSPathingLocation::navMeshInfoArray, BSPathingLocation::pathingCell, BSPathingLocation::triangle, BSPathingLocation::flags, BSPathingLocation::clientData: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSWorldLocation: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPoint3, NiPoint3::NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z, CombatObject: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSWorldLocation::Point, BGSWorldLocation::pSpace, TESForm: SIBLING(fo4-private@1b765c70, author-permission); the names of the merged BGSWorldLocation_2a0fa0.h
// CombatBehaviorSearchLocation::object00, CombatBehaviorSearchLocation::unk08, CombatBehaviorSearchLocation::location, CombatBehaviorSearchLocation::pathingLocation, CombatBehaviorContextSearch::unk00, CombatBehaviorContextSearch::priority, BGSWorldLocation::BGSWorldLocation, BGSWorldLocation::unk0C, BSPathingLocation::unk00, BSPathingLocation::unk2C, a_priority, a_other: GUESS(low)
// g_zeroPoint331c458: GUESS(low); the name of the merged CombatGroup_81e910.h
// NiPointer, NiRefObject: from the merged header NiPointer.h, labelled there
// CombatBehaviorThread, CombatBehaviorThread::GetContext, g_currentThread_tls_0x6a0: from the merged header CombatBehaviorThread.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../../gamebryo/nimain/NiPointer.h"
#include "CombatBehaviorThread.h"

class NiPoint3
{
public:
    NiPoint3(const NiPoint3& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

extern const NiPoint3 g_zeroPoint331c458;  // data at 0x331c458

class TESForm;

// A point and the worldspace or interior cell it lies in.
class BGSWorldLocation
{
public:
    BGSWorldLocation() : Point(g_zeroPoint331c458), pSpace(nullptr) {}

    NiPoint3      Point;   // 00
    std::uint32_t unk0C;   // 0C
    TESForm*      pSpace;  // 10
};
static_assert(sizeof(BGSWorldLocation) == 0x18, "BGSWorldLocation size");

// A place on the navmesh.
class BSPathingLocation
{
public:
    BSPathingLocation();   // callee at 0x11b65c0
    ~BSPathingLocation();  // callee at 0x11b6ab0

    std::uint32_t unk00[0x4];        // 00
    void*         navMeshInfo;       // 10
    void*         navMeshInfoArray;  // 18
    void*         pathingCell;       // 20
    std::uint16_t triangle;          // 28
    std::uint8_t  flags;             // 2A
    std::uint8_t  clientData;        // 2B
    std::uint32_t unk2C;             // 2C
};
static_assert(sizeof(BSPathingLocation) == 0x30, "BSPathingLocation size");

enum COMBAT_SEARCH_PRIORITY : int;

// The base of the combat AI's shared objects.
class CombatObject : public NiRefObject
{
};

// What the search behaviors of one thread share.
class CombatBehaviorContextSearch
{
public:
    std::uint32_t          unk00[2];  // 00
    COMBAT_SEARCH_PRIORITY priority;  // 08
};
static_assert(offsetof(CombatBehaviorContextSearch, priority) == 0x08, "CombatBehaviorContextSearch::priority offset");

// The base of the search behaviors: tells the running thread's search context how urgent the search is.
class CombatBehaviorSearchAction
{
public:
    explicit CombatBehaviorSearchAction(COMBAT_SEARCH_PRIORITY a_priority)
    {
        const CombatBehaviorThread* const thread = g_currentThread_tls_0x6a0;
        thread->GetContext<CombatBehaviorContextSearch>()->priority = a_priority;
    }
};

// Goes to a place and looks around there.
class CombatBehaviorSearchLocation : public CombatBehaviorSearchAction
{
public:
    explicit CombatBehaviorSearchLocation(COMBAT_SEARCH_PRIORITY a_priority);  // compared: 0x8ce3b0

    NiPointer<CombatObject> object00;         // 00
    std::uint64_t           unk08;            // 08
    BGSWorldLocation        location;         // 10
    BSPathingLocation       pathingLocation;  // 28
};
static_assert(offsetof(CombatBehaviorSearchLocation, location) == 0x10, "CombatBehaviorSearchLocation::location offset");
static_assert(offsetof(CombatBehaviorSearchLocation, pathingLocation) == 0x28, "CombatBehaviorSearchLocation::pathingLocation offset");
static_assert(sizeof(CombatBehaviorSearchLocation) == 0x58, "CombatBehaviorSearchLocation size");
