// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTaskletManager, BSWin32TaskletManager: EXE_RTTI CRASHLOGGER_PDB(59818@2026.10.24)
// BSTaskletManager::~BSTaskletManager, ::unk08, BSWin32TaskletManager::criticalSection, ::unk20, ::unkA8, ::unk4B0, ::handle, object, section: GUESS(low)
// _RTL_CRITICAL_SECTION, ::DebugInfo, ::LockCount, ::RecursionCount, ::OwningThread, ::LockSemaphore, ::SpinCount, DeleteCriticalSection, CloseHandle: the Windows API
// BSWin32TaskletManager::BSWin32TaskletManager, a_taskletCount: GUESS(low)
// BSWin32TaskletManager::GetSingleton: from bsinput/BSWin32TaskletManager_ec3870.h, labelled there
// 0xec4f30, 0xAB0: OBSERVED; the constructor that GetSingleton at 0xec3870 calls, and the size the deleting destructor at 0xec59e0 frees
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

struct _RTL_CRITICAL_SECTION
{
    void* DebugInfo;             // 00
    long LockCount;              // 08
    long RecursionCount;         // 0C
    void* OwningThread;          // 10
    void* LockSemaphore;         // 18
    unsigned __int64 SpinCount;  // 20
};
static_assert(sizeof(_RTL_CRITICAL_SECTION) == 0x28, "critical section size");

extern "C" __declspec(dllimport) int __stdcall CloseHandle(void* object);
extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(_RTL_CRITICAL_SECTION* section);

// Partly declared: only the destructor of its virtual functions.
class BSTaskletManager
{
public:
    virtual ~BSTaskletManager();

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(BSTaskletManager) == 0x20, "BSTaskletManager size");

class BSWin32TaskletManager : public BSTaskletManager
{
public:
    explicit BSWin32TaskletManager(std::uint32_t a_taskletCount);  // external: 0xec4f30
    ~BSWin32TaskletManager() override;

    static BSWin32TaskletManager* GetSingleton();  // compared: 0xec3870

    std::uint8_t unk20[0x60];               // 20
    _RTL_CRITICAL_SECTION criticalSection;  // 80
    std::uint8_t unkA8[0x400];              // A8
    void* handle;                           // 4A8
    std::uint8_t unk4B0[0x600];             // 4B0
};
static_assert(offsetof(BSWin32TaskletManager, criticalSection) == 0x80, "BSWin32TaskletManager::criticalSection offset");
static_assert(offsetof(BSWin32TaskletManager, handle) == 0x4A8, "BSWin32TaskletManager::handle offset");
static_assert(sizeof(BSWin32TaskletManager) == 0xAB0, "BSWin32TaskletManager size");
