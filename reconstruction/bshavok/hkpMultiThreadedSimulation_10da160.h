// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpMultiThreadedSimulation: EXE_RTTI
// hkpContinuousSimulation: EXE_RTTI
// DebugInfo, LockCount, RecursionCount, OwningThread, LockSemaphore, SpinCount: GUESS(high); the names and types of the Windows SDK (winnt.h)
// _RTL_CRITICAL_SECTION, hkCriticalSection, section, Listener, DeleteCriticalSection, a_section, Pair, unk00, unk08, unk10, unk70, unk80, unk90, unkA0, unkA8, unkB8, unkE0, unkF0, unk118, unk140, unk168, unk180: GUESS(low); members are named by their offset, which with the size is from the listing
// Adapted bodies: none.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1414b0000_a_f4_mhkdisablemathconstructors.cpp:207 resembles hkCriticalSection::~hkCriticalSection (found by a similarity scan after drafting; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkpBroadPhaseListenerTable_c03c70.h"

struct _RTL_CRITICAL_SECTION
{
    void*         DebugInfo;       // 00
    std::int32_t  LockCount;       // 08
    std::int32_t  RecursionCount;  // 0C
    void*         OwningThread;    // 10
    void*         LockSemaphore;   // 18
    std::uint64_t SpinCount;       // 20
};
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION* a_section);

// A lock between threads.
class hkCriticalSection
{
public:
    ~hkCriticalSection() { DeleteCriticalSection(&section); }

    _RTL_CRITICAL_SECTION section;  // 00
};

// Steps a world on one thread; only its size and destructor matter here.
class hkpContinuousSimulation : public hkReferencedObject
{
public:
    ~hkpContinuousSimulation() override;  // callee at 0x10d4220

    std::uint64_t unk10[12];  // 10
};
static_assert(sizeof(hkpContinuousSimulation) == 0x70, "hkpContinuousSimulation size");

// Steps a world on several threads.
class hkpMultiThreadedSimulation : public hkpContinuousSimulation
{
public:
    // Passes the overlaps that one thread finds on to the simulation.
    class Listener : public hkpBroadPhaseListener
    {
    public:
        hkpMultiThreadedSimulation* unk08;  // 08
    };

    struct Pair
    {
        void* unk00;  // 00
        void* unk08;  // 08
    };

    ~hkpMultiThreadedSimulation() override;

    Listener          unk70;      // 70
    Listener          unk80;      // 80
    Listener          unk90;      // 90
    std::uint64_t     unkA0;      // A0
    hkArray<Pair>     unkA8;      // A8
    hkCriticalSection unkB8;      // B8
    hkArray<Pair>     unkE0;      // E0
    hkCriticalSection unkF0;      // F0
    std::uint64_t     unk118[5];  // 118
    hkCriticalSection unk140;     // 140
    std::uint64_t     unk168[3];  // 168
    hkCriticalSection unk180;     // 180
};
