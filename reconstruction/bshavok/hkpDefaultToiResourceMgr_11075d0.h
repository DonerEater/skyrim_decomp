// Source exposure: mixed (sibling decompilation; CrashLogger PDB layouts; sibling-build symbol names; community declarations through hkMemoryAllocator_aaa830.h; the pinned image listing).
// Code origin: adapted from the sibling decompilation's function, with the two priority class tables added from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpDefaultToiResourceMgr, hkpDefaultToiResourceMgr::beginToiAndSetupResources, hkpDefaultToiResourceMgr::shouldHandleGivenToi, s_priorityClassMap, s_priorityClassRatios, hkpToiEvent, hkpToiResources: SYMBOLS(tesv-2013-map)
// scratchPadCapacity, defaultScratchpadSize, minPriorityToProcess, maxNumEntities, maxNumActiveEntities, maxNumConstraints, numToiSolverIterations, numForcedToiFinalSolverIterations, scratchpad, scratchpadSize, a_event, a_otherEvents, a_resourcesOut: GUESS(low); after the sibling's names for the same fields and arguments
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/dynamics/world/simulation/continuous/toiresourcemgr/default/hkpdefaulttoiresourcemgr.cpp:158
// hkMemoryRouter, hkMemoryRouter::solver, hkResult: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the router's solver allocator is the only part reached here
// g_hkMemoryRouterTlsSlot, TlsGetValue, unk00, unk08, unk24, priorityClassMap, priorityClassRatios: GUESS(low)
// body (beginToiAndSetupResources): SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/hkResult.h"
#include "hkBool.h"
#include "hkMemoryAllocator_aaa830.h"

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);

// The allocators of one thread.
struct hkMemoryRouter
{
    std::uint8_t       unk00[0x68];  // 00
    hkMemoryAllocator* solver;       // 68
};
static_assert(offsetof(hkMemoryRouter, solver) == 0x68, "hkMemoryRouter::solver offset");

extern std::uint32_t g_hkMemoryRouterTlsSlot;  // 0x325a844

struct hkpToiEvent;
template <class T>
struct hkArray;

// What the solver may use while it handles one time-of-impact event.
struct hkpToiResources
{
    std::int32_t        minPriorityToProcess;               // 00
    std::int32_t        maxNumEntities;                     // 04
    std::int32_t        maxNumActiveEntities;               // 08
    std::int32_t        maxNumConstraints;                  // 0C
    std::int32_t        numToiSolverIterations;             // 10
    std::int32_t        numForcedToiFinalSolverIterations;  // 14
    void*               scratchpad;                         // 18
    std::int32_t        scratchpadSize;                     // 20
    std::uint32_t       unk24;                              // 24
    const std::uint8_t* priorityClassMap;                   // 28
    const float*        priorityClassRatios;                // 30
};
static_assert(offsetof(hkpToiResources, scratchpad) == 0x18, "hkpToiResources::scratchpad offset");
static_assert(sizeof(hkpToiResources) == 0x38, "hkpToiResources size");

class hkpDefaultToiResourceMgr
{
public:
    static const std::uint8_t s_priorityClassMap[];     // 0x1a97f18
    static const float        s_priorityClassRatios[];  // 0x1a97f20

    hkResult beginToiAndSetupResources(const hkpToiEvent& a_event, const hkArray<hkpToiEvent>& a_otherEvents, hkpToiResources& a_resourcesOut);  // compared: 0x11075d0

    hkBool shouldHandleGivenToi(const hkpToiEvent& a_event);  // callee at 0x1107730, declared only

    std::uint8_t unk00[0x10];            // 00
    std::int32_t scratchPadCapacity;     // 10
    std::int32_t defaultScratchpadSize;  // 14
};
static_assert(offsetof(hkpDefaultToiResourceMgr, scratchPadCapacity) == 0x10, "hkpDefaultToiResourceMgr::scratchPadCapacity offset");
