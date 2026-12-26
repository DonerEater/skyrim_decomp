// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; the public Fallout 4 sibling decompilation through the origin check only; community declarations, symbol names of sibling builds and run-time type names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141db0000_c_f4.cpp:38 resembles bhkThreadMemoryRouter::operator new (found by the origin check after drafting; the body was not opened; nothing was adapted from it; CC0-1.0)
// hkMemorySystem: CRASHLOGGER_PDB(59818@2026.10.24)
// bhkThreadMemoryRouter: CRASHLOGGER_PDB(59818@2026.10.24); the owner is inferred from the neighbour at 0x10a1290
// MemoryRouter10a1030::userData: CRASHLOGGER_PDB(59818@2026.10.24); the layout spells it with a capital letter
// MemoryRouter10a1030, RouterFlags10a1030, HasOwnHeap, bits: GUESS(low) STANDIN
// Initialize, InitializeRouter, threadMemory, router, initFlags, name, unk248, ownerThreadId, initialized, unk000, g_isMemorySystemReady, g_memoryRouterTlsSlot, g_lock33387d0, GetMemorySystemabfb50, a_name, a_stackSize, a_isDelayed, a_flags: GUESS(low)
// TlsGetValue: OBSERVED
// SlotNN: GUESS(low) STANDIN; the unnamed slots of the table
// Adapted bodies: the locked part and the class view follow the merged bshavok/bhkThreadMemoryRouter_10a1140.cpp
#pragma once

#include "bscore/BSFixedString.h"
#include "bscore/BSSpinLockGuard_199fa0.h"
#include "bscore/MemoryManager.h"
#include "bshavok/hkLifoAllocator_ab3a20.h"
#include "bshavok/hkThreadMemory_10a1a00.h"

#include <cstddef>
#include <cstdint>

// The allocators of one thread, a partial view.
struct MemoryRouter10a1030 : hkLifoAllocator
{
    std::uint8_t unk00[0x70];  // 00
    void*        userData;     // 70
};
static_assert(sizeof(MemoryRouter10a1030) == 0x78, "MemoryRouter10a1030 size");

// The one-word set of start-up options, handed over by value.
struct RouterFlags10a1030
{
    // Copies the option word. A type with a copy constructor of its own is handed over through a temporary copy in memory;
    // the caller here does that, and the merged bhkThreadMemoryRouter_10a1140.h has the same shape.
    RouterFlags10a1030(const RouterFlags10a1030& a_other) : bits(a_other.bits) {}

    // Whether the thread gets a block allocator of its own.
    bool HasOwnHeap() const { return (bits & 1) != 0; }

    std::int32_t bits;  // 00
};

// Havok's memory system, a partial view. The merged declarations give slot 0x03 no parameters.
class hkMemorySystem
{
public:
    virtual ~hkMemorySystem();                                                                                // 00
    virtual void Slot01();                                                                                    // 01
    virtual void Slot02();                                                                                    // 02
    virtual void Slot03(MemoryRouter10a1030& a_memoryRouter, const char* a_name, std::int32_t a_flagBits);  // 03

    // Passes the options on to the virtual call as one plain word.
    void InitializeRouter(MemoryRouter10a1030& a_memoryRouter, const char* a_name, RouterFlags10a1030 a_options)
    {
        Slot03(a_memoryRouter, a_name, a_options.bits);
    }
};

hkMemorySystem& GetMemorySystemabfb50();  // callee at 0xabfb50

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_slot);

extern BSSpinLock    g_lock33387d0;
extern std::uint32_t g_isMemorySystemReady;  // rva: 0x33387c8
extern std::uint32_t g_memoryRouterTlsSlot;  // rva: 0x325a844

// The memory allocators of one thread. The merged views of this class do not have this function.
class bhkThreadMemoryRouter
{
public:
    // Sets the allocators up at once, unless that is left to Initialize.
    bhkThreadMemoryRouter(const BSFixedString& a_name, std::uint32_t a_stackSize, bool a_isDelayed, std::int32_t a_flags);  // callee at 0x10a0d10

    // Storage of a failed construction goes back through the global sized delete.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    void Initialize();  // compared: 0x10a1030

    std::uint64_t       unk000;         // 000
    hkThreadMemory      threadMemory;   // 008
    MemoryRouter10a1030 router;         // 1C0
    RouterFlags10a1030  initFlags;      // 238
    BSFixedString       name;           // 240
    std::uint32_t       unk248;         // 248
    std::uint32_t       ownerThreadId;  // 24C
    bool                initialized;    // 250
};
static_assert(offsetof(bhkThreadMemoryRouter, router) == 0x1C0, "bhkThreadMemoryRouter router offset");
static_assert(offsetof(bhkThreadMemoryRouter, name) == 0x240, "bhkThreadMemoryRouter name offset");
static_assert(offsetof(bhkThreadMemoryRouter, initialized) == 0x250, "bhkThreadMemoryRouter initialized offset");
static_assert(sizeof(bhkThreadMemoryRouter) == 0x258, "bhkThreadMemoryRouter size");
