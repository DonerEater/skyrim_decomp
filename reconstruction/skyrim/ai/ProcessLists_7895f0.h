// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00c60000_o2.cpp:3590-3597 resembles CriticalSection::CriticalSection and CriticalSection::~CriticalSection (found by the similarity check after the draft; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00600000_o2.cpp:18254 resembles CriticalSection::CriticalSection (found by the similarity check after the draft; that file was not opened while drafting; nothing was adapted from it; CC0-1.0)
// InitializeCriticalSection, DeleteCriticalSection, EnterCriticalSection, LeaveCriticalSection: OBSERVED; an import of the image
// CriticalSection, CriticalSection::Lock, CriticalSection::Unlock, CriticalSection::debugInfo, CriticalSection::lockCount, CriticalSection::recursionCount, CriticalSection::owningThread, CriticalSection::lockSemaphore, CriticalSection::spinCount: GUESS(low); laid out and named as in the merged header bscore/BSThread_ce40a0.h
// CriticalSectionGuard, CriticalSectionGuard::lock: GUESS(low)
// CloseActor, CloseActor::actor, CloseActor::distanceSquared: GUESS(low)
// kCloseActorCapacity, g_closeActors324e5a0: GUESS(low)
// a_lock: GUESS(low)
// Function7895f0: GUESS(low); declared in ProcessLists_219e570.h
#pragma once

#include <cstring>

#include "ProcessLists_219e570.h"

class CriticalSection;
extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection* a_section);

// A lock of the operating system.
class CriticalSection
{
public:
    CriticalSection() { InitializeCriticalSection(this); }
    ~CriticalSection() { DeleteCriticalSection(this); }

    void Lock() { EnterCriticalSection(this); }
    void Unlock() { LeaveCriticalSection(this); }

    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSection) == 0x28, "CriticalSection size");

// Holds a lock for a scope.
class CriticalSectionGuard
{
public:
    explicit CriticalSectionGuard(CriticalSection& a_lock) : lock(a_lock) { lock.Lock(); }
    ~CriticalSectionGuard() { lock.Unlock(); }

    CriticalSection& lock;  // 00
};

// An actor and how far it is from the player.
struct CloseActor
{
    ActorHandle actor;            // 0
    float       distanceSquared;  // 4
};

constexpr std::uint32_t kCloseActorCapacity = 64;
extern CloseActor       g_closeActors324e5a0[2][kCloseActorCapacity];
