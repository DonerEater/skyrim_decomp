// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSWin32TaskletManager, BSTaskletManagerBase, BSTaskletManagerBase::~BSTaskletManagerBase, CloseHandle, DeleteCriticalSection, a_handle, a_criticalSection, BSWin32TaskletManager::unk08, BSWin32TaskletManager::criticalSection80, BSWin32TaskletManager::unkA8, BSWin32TaskletManager::handle4A8, BSWin32TaskletManager::unk4B0: GUESS(low)
// BSWin32TaskletManager::~BSWin32TaskletManager: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../bscore/BSCriticalSection_cea7e0.h"

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* a_handle);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(CRITICAL_SECTION* a_criticalSection);

class BSTaskletManagerBase
{
public:
    virtual ~BSTaskletManagerBase();

    std::uint8_t unk08[0x78];         // 08
    CRITICAL_SECTION criticalSection80;  // 80
    std::uint8_t unkA8[0x400];        // A8
    void* handle4A8;                  // 4A8
    std::uint8_t unk4B0[0x600];       // 4B0
};

class BSWin32TaskletManager : public BSTaskletManagerBase
{
public:
    ~BSWin32TaskletManager() override;  // compared: 0xec5250
};
static_assert(offsetof(BSWin32TaskletManager, criticalSection80) == 0x80, "criticalSection80 offset");
static_assert(offsetof(BSWin32TaskletManager, handle4A8) == 0x4A8, "handle4A8 offset");
static_assert(sizeof(BSWin32TaskletManager) == 0xAB0, "BSWin32TaskletManager size");
