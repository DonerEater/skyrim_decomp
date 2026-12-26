// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GFxMovieDataDef_d80830, GFxMovieDataDef_d80830::FindEntry, GFxMovieDataDef_d80830::unk00, GFxMovieDataDef_d80830::data, LoadTaskData_d80830, LoadTaskData_d80830::unk000, LoadTaskData_d80830::unk0D8, LoadTaskData_d80830::unk1A0, LoadTaskData_d80830::kLoadFinished: GUESS(low) STANDIN
// EntryTable_d80830, EntryTable_d80830::Find_d82a30, EntryTable_d80830::table, HashTable_d80830, CriticalSection_d80830, Lock_d80830, Lock_d80830::Lock, Lock_d80830::Unlock, Lock_d80830::section, Locker_d80830, Locker_d80830::Locker_d80830, Locker_d80830::~Locker_d80830, Locker_d80830::lock, a_lock, a_key, a_out, a_flag, a_section, locker, task: GUESS(low) STANDIN
// EnterCriticalSection, LeaveCriticalSection, debugInfo, lockCount, recursionCount, owningThread, lockSemaphore, spinCount: Windows API names
// The class names GFxMovieDataDef, LoadTaskData and Locker, Lock, Unlock, and the members loadStatus, frameLock and frameLabels: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

// The layout of the Windows critical section.
struct CriticalSection_d80830
{
    void* debugInfo;             // 00
    long lockCount;              // 08
    long recursionCount;         // 0C
    void* owningThread;          // 10
    void* lockSemaphore;         // 18
    std::uintptr_t spinCount;    // 20
};
static_assert(sizeof(CriticalSection_d80830) == 0x28, "CriticalSection_d80830 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSection_d80830* a_section);
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSection_d80830* a_section);

struct Lock_d80830
{
    void Lock() { EnterCriticalSection(&section); }
    void Unlock() { LeaveCriticalSection(&section); }

    CriticalSection_d80830 section;  // 00
};

// Holds the lock for its scope.
class Locker_d80830
{
public:
    explicit Locker_d80830(Lock_d80830* a_lock) : lock(a_lock) { lock->Lock(); }
    ~Locker_d80830() { lock->Unlock(); }

    Lock_d80830* lock;  // 00
};

struct HashTable_d80830;

// A lookup map; all it holds is the pointer to its table.
struct EntryTable_d80830
{
    bool Find_d82a30(const void* a_key, void* a_out, bool a_flag);  // callee, declared only

    HashTable_d80830* table;  // 00
};

struct LoadTaskData_d80830
{
    static constexpr std::int32_t kLoadFinished = 2;

    std::uint8_t unk000[0xD4];   // 000
    std::int32_t loadStatus;      // 0D4
    std::uint8_t unk0D8[0xA0];   // 0D8
    Lock_d80830 frameLock;       // 178
    std::uint8_t unk1A0[0x38];   // 1A0
    EntryTable_d80830 frameLabels;  // 1D8
};

struct GFxMovieDataDef_d80830
{
    // Looks an entry up, taking the lock only while loading is still in progress.
    bool FindEntry(const void* a_key, void* a_out, bool a_flag);  // compared: 0xd80830

    std::uint8_t unk00[0x40];     // 00
    LoadTaskData_d80830* data;  // 40
};
