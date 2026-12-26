// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Global32049c0_5f3c30: STANDIN GUESS(low); partial view of the manager that Global32049c0.h declares without its lists
// CriticalSection5f3c30, EntryList5f3c30, EntryPool5f3c30, SetUp, g_instance, entries, unk08, lock, entryCount, free, unk78, unk80, unk88, Singleton5f3c30, Singleton5f3c30::unk00, String10d6a0_5f3c30, data, section, list, pool: GUESS(low)
// RTL_CRITICAL_SECTION, InitializeCriticalSection, DeleteCriticalSection: the operating system's public interface, declared here instead of including its header
// debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount, a_section: GUESS(low); own spellings for the members and parameters of that interface
#pragma once

#include <cstddef>
#include <cstdint>

// The lock of the operating system.
struct RTL_CRITICAL_SECTION
{
    void*          debugInfo;       // 00
    std::int32_t   lockCount;       // 08
    std::int32_t   recursionCount;  // 0C
    void*          owningThread;    // 10
    void*          lockSemaphore;   // 18
    std::uintptr_t spinCount;       // 20
};
static_assert(sizeof(RTL_CRITICAL_SECTION) == 0x28, "RTL_CRITICAL_SECTION size");

extern "C" __declspec(dllimport) void __stdcall InitializeCriticalSection(RTL_CRITICAL_SECTION* a_section);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(RTL_CRITICAL_SECTION* a_section);

class CriticalSection5f3c30
{
public:
    CriticalSection5f3c30() { InitializeCriticalSection(&section); }
    ~CriticalSection5f3c30() { DeleteCriticalSection(&section); }

    RTL_CRITICAL_SECTION section;  // 00
};

// The entries the manager looks its objects up in.
struct EntryList5f3c30
{
    EntryList5f3c30() : entries(nullptr), entryCount(0) {}

    void*                 entries;     // 00
    std::uint64_t         unk08;       // 08, not set here
    CriticalSection5f3c30 lock;        // 10
    std::uint32_t         entryCount;  // 38
};
static_assert(sizeof(EntryList5f3c30) == 0x40, "EntryList5f3c30 size");

// A counted string; empty when it is made.
class String10d6a0_5f3c30
{
public:
    String10d6a0_5f3c30() : data(nullptr) {}
    ~String10d6a0_5f3c30();  // callee at 0x10d6a0

    void* data;  // 00
};

// Where the entries come from.
struct EntryPool5f3c30
{
    EntryPool5f3c30() : free(nullptr) {}

    void*                 free;        // 00
    CriticalSection5f3c30 lock;        // 08
};
static_assert(sizeof(EntryPool5f3c30) == 0x30, "EntryPool5f3c30 size");

class Global32049c0_5f3c30;

// Makes the one object of a class known as soon as its construction starts.
template <class T>
class Singleton5f3c30
{
public:
    Singleton5f3c30() { g_instance = static_cast<T*>(this); }
    ~Singleton5f3c30();  // callee at 0x5fc080

    static T* g_instance;

    std::uint64_t unk00;  // 00, not set here
};

class Global32049c0_5f3c30 : public Singleton5f3c30<Global32049c0_5f3c30>  // g_instance: data at 0x32049c0
{
public:
    Global32049c0_5f3c30();

    void SetUp();  // callee at 0x5f6c50

    EntryList5f3c30         list;   // 08
    EntryPool5f3c30         pool;   // 48
    std::uint64_t           unk78;  // 78, not set here
    String10d6a0_5f3c30     unk80;  // 80
    std::uint32_t           unk88;  // 88
};
static_assert(offsetof(Global32049c0_5f3c30, pool) == 0x48, "Global32049c0_5f3c30::pool offset");
static_assert(offsetof(Global32049c0_5f3c30, unk80) == 0x80, "Global32049c0_5f3c30::unk80 offset");
