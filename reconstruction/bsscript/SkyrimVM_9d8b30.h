// Source exposure: mixed (pinned image listing and labelled names).
// Code origin: original reconstruction.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Lock, userLogMapLock, userLogMap, SkyrimScript::Logger: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM, BSSpinLock: CRASHLOGGER_PDB(59818@2026.10.24)
// SpinLockGuard, owningThread, lockCount, CloseUserLog, OpenUserLog, UserLogMap, UserLogEntry, Find, HashLogName, name, logger, next, capacity, freeCount, sentinel, entries, ReleaseUserLogName, ScriptAllocationScope, allocationContext_tls_0x768: GUESS(low)
#pragma once

#include <cstdint>

class BSSpinLock
{
public:
    void Lock(std::uint32_t a_pauseAttempts) noexcept;

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

namespace SkyrimScript
{
    class Logger
    {
    public:
        virtual ~Logger();
    };
}

struct UserLogEntry
{
    const char* name;             // 00
    SkyrimScript::Logger* logger; // 08
    UserLogEntry* next;           // 10
};

struct UserLogMap
{
    std::uint8_t unk00[8];          // 00
    std::uint8_t unk08[4];          // 08
    std::uint32_t capacity;         // 0C
    std::uint32_t freeCount;        // 10
    std::uint8_t unk14[4];          // 14
    UserLogEntry* sentinel;         // 18
    std::uint8_t unk20[8];          // 20
    UserLogEntry* entries;          // 28

    UserLogEntry* Find(const char* const& a_name) const;
};

void HashLogName(std::uint32_t& a_hash, const char* a_name);

extern __declspec(thread) std::uint32_t allocationContext_tls_0x768;
void ReleaseUserLogName(const char** a_name) noexcept;

class SkyrimVM
{
public:
    void CloseUserLog(const char* const& a_name);
    bool OpenUserLog(const char* const& a_name);  // callee at 0x9d8910, declared only

private:
    std::uint8_t unk0000[0x8908];  // 0000
    BSSpinLock userLogMapLock;      // 8908
    UserLogMap userLogMap;          // 8910
};
