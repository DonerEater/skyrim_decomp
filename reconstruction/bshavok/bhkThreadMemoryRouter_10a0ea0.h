// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; a Fallout 3 sibling file, cited for a resemblance only; the pinned image listing).
// Code origin: adapted; the first step and the class view follow bshavok/bhkThreadMemoryRouter_10a1140 of open pull request 4108 (commit 37670cbba4, same contributor, MIT), the member destructor the merged bshavok/hkThreadMemory_10a1a00.cpp.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: bhkThreadMemoryRouter::Function10a1140, hkMemorySystem::ReleaseRouter and RouterFlags10a0ea0 from the unit of that function in open pull request 4108 (commit 37670cbba4, same contributor, MIT); hkThreadMemory::~hkThreadMemory from the merged bshavok/hkThreadMemory_10a1a00.cpp (CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00920000_o2_3.cpp:551 resembles hkThreadMemory::~hkThreadMemory (as the merged unit reports; not opened while drafting, nothing adapted from it; CC0-1.0)
// bhkThreadMemoryRouter: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); the owner is inferred from the neighbour at 0x10a1290
// hkMemorySystem, hkMemoryRouter, hkLifoAllocator, hkMemoryRouter::stack: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// bhkThreadMemoryRouter::Function10a1140, unk000, threadMemory, router, initFlags, unk240, unk248, ownerThreadId, initialized: GUESS(low)
// RouterFlags10a0ea0, bits, a_other, hkLifoAllocator::unk08, hkMemoryRouter::unk50, hkMemorySystem::Slot01, hkMemorySystem::Slot02, hkMemorySystem::Slot03, hkMemorySystem::Slot04, hkMemorySystem::ReleaseRouter, a_memoryRouter, a_flagBits, a_options: GUESS(low)
// GetMemorySystemabfb50, Functionab3a40, g_lock33387d0: GUESS(low)
// BSSpinLock, GetCurrentThreadId: from bscore/ZeroOverheadHeap.h; BSSpinLockGuard: from bscore/BSSpinLockGuard_2b4ad0.h; BSFixedString: from bscore/BSFixedString.h; hkMemoryAllocator, hkThreadMemory: from bshavok/hkThreadMemory_10a1a00.h; all labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../bscore/BSFixedString.h"
#include "../bscore/BSSpinLockGuard_2b4ad0.h"
#include "hkThreadMemory_10a1a00.h"

// Havok's stack allocator, a partial view. Declared again because the merged declarations do not derive from the allocator base
// class that hkThreadMemory uses here, whose destructor is the one that runs.
class hkLifoAllocator : public hkMemoryAllocator
{
public:
    std::uint8_t unk08[0x48];  // 08
};
static_assert(sizeof(hkLifoAllocator) == 0x50, "hkLifoAllocator size");

// The allocators of one thread, a partial view. Declared again because its first member has to be the class above.
struct hkMemoryRouter
{
    hkLifoAllocator stack;        // 00
    std::uint8_t    unk50[0x28];  // 50
};
static_assert(sizeof(hkMemoryRouter) == 0x78, "hkMemoryRouter size");

// The one-word set of start-up options, handed over by value.
struct RouterFlags10a0ea0
{
    // Copies the option word.
    RouterFlags10a0ea0(const RouterFlags10a0ea0& a_other) : bits(a_other.bits) {}

    std::int32_t bits;  // 00
};

// Havok's memory system, a partial view. Declared again because the merged declarations give slot 0x04 no parameters or leave it out.
class hkMemorySystem
{
public:
    virtual ~hkMemorySystem();                                                 // 00
    virtual void Slot01();                                                     // 01
    virtual void Slot02();                                                     // 02
    virtual void Slot03();                                                     // 03
    virtual void Slot04(hkMemoryRouter& a_memoryRouter, std::int32_t a_flagBits);  // 04

    // Passes the options on to the virtual call as one plain word.
    void ReleaseRouter(hkMemoryRouter& a_memoryRouter, RouterFlags10a0ea0 a_options) { Slot04(a_memoryRouter, a_options.bits); }
};

hkMemorySystem& GetMemorySystemabfb50();  // callee at 0xabfb50
void            Functionab3a40();         // callee at 0xab3a40

extern BSSpinLock g_lock33387d0;  // 0x33387d0

// The memory allocators of one thread. Declared again because the merged bhkThreadMemoryRouter_10a1290.h has only a static function.
class bhkThreadMemoryRouter
{
public:
    // Shuts the thread's allocators down.
    ~bhkThreadMemoryRouter();  // compared: 0x10a0ea0

    // Hands an initialized router back to the memory system; also exists as the function at 0x10a1140.
    void Function10a1140();

    std::uint64_t      unk000;         // 000
    hkThreadMemory     threadMemory;   // 008
    hkMemoryRouter     router;         // 1C0
    RouterFlags10a0ea0 initFlags;      // 238
    BSFixedString      unk240;         // 240
    std::uint32_t      unk248;         // 248
    std::uint32_t      ownerThreadId;  // 24C
    bool               initialized;    // 250
};
static_assert(offsetof(bhkThreadMemoryRouter, threadMemory) == 0x8, "bhkThreadMemoryRouter::threadMemory offset");
static_assert(offsetof(bhkThreadMemoryRouter, router) == 0x1C0, "bhkThreadMemoryRouter::router offset");
static_assert(offsetof(bhkThreadMemoryRouter, initFlags) == 0x238, "bhkThreadMemoryRouter::initFlags offset");
static_assert(offsetof(bhkThreadMemoryRouter, unk240) == 0x240, "bhkThreadMemoryRouter::unk240 offset");
static_assert(offsetof(bhkThreadMemoryRouter, ownerThreadId) == 0x24C, "bhkThreadMemoryRouter::ownerThreadId offset");
static_assert(offsetof(bhkThreadMemoryRouter, initialized) == 0x250, "bhkThreadMemoryRouter::initialized offset");
static_assert(sizeof(bhkThreadMemoryRouter) == 0x258, "bhkThreadMemoryRouter size");
