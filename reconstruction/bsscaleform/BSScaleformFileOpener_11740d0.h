// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; Address Library names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScaleformFileOpener, GFxFileOpenerBase, GFxState, GRefCountImplCore: EXE_RTTI
// GFile, GFxLog: EXE_RTTI
// BSScaleformFileOpener::OpenFile, ::GetFileModifyTime, ::OpenFileEx: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission); the slots of the base take the same names
// BSScaleformFileOpener::OpenFileEx: CRASHLOGGER_PDB(59818@2026.10.24)
// GFxState::stateType, GRefCountImplCore::~GRefCountImplCore, ::_refCount: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GFxFileOpenerBase::~GFxFileOpenerBase, GRefCountImplCore::unk0C, a_path, a_openFlags, a_access, a_log, kFileOpenerContext, context: GUESS(low); so are the argument and the result width of GetFileModifyTime
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstdint>

class GFile;
class GFxLog;

// The reference count of every Scaleform state object. The template bases between this class and GFxState are left out.
class GRefCountImplCore
{
public:
    virtual ~GRefCountImplCore();  // 00

    // volatile: the community header declares the count volatile
    volatile std::uint32_t _refCount;  // 08
    std::uint32_t          unk0C;      // 0C
};

class GFxState : public GRefCountImplCore
{
public:
    std::uint32_t stateType;  // 10
};
static_assert(sizeof(GFxState) == 0x18, "GFxState size");

class GFxFileOpenerBase : public GFxState
{
public:
    ~GFxFileOpenerBase() override;                                                                                         // 00
    virtual GFile*        OpenFile(const char* a_path, std::int32_t a_openFlags, std::int32_t a_access) = 0;               // 01
    virtual std::uint32_t GetFileModifyTime(const char* a_path);                                                           // 02
    virtual GFile*        OpenFileEx(const char* a_path, GFxLog* a_log, std::int32_t a_openFlags, std::int32_t a_access);  // 03
};

class BSScaleformFileOpener : public GFxFileOpenerBase
{
public:
    GFile*        OpenFile(const char* a_path, std::int32_t a_openFlags, std::int32_t a_access) override;                   // 01
    std::uint32_t GetFileModifyTime(const char* a_path) override;                                                           // 02
    GFile*        OpenFileEx(const char* a_path, GFxLog* a_log, std::int32_t a_openFlags, std::int32_t a_access) override;  // 03
};
