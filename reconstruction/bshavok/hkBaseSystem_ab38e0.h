// Source exposure: mixed (the pinned image listing and its run-time type information; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkFileSystem, hkNativeFileSystem, hkError, hkDefaultError: EXE_RTTI
// hkProductFeatures: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; a partial view
// report, reportArgument: GUESS(medium); the constructor (0xab7f60) stores its arguments there
// unk20, ErrorReport, g_fileSystem, hkBaseSystem, replaceInstance, initMemoryRouter, initSingletons, Registry, g_isInitialized, g_errorHandler, g_productFeatures, g_registry, a_memoryRouter, a_report, a_reportArgument, a_instance, init, unk01, unk02, unk10, a_new, a_text: GUESS(low); members are named by their offset, which with the size is from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "bshavok/hkReferencedObject_af3a50.h"

class hkFileSystem : public hkReferencedObject
{};

class hkNativeFileSystem : public hkFileSystem
{
public:
    ~hkNativeFileSystem() override;
};

typedef void (*ErrorReport)(const char* a_text, void* a_reportArgument);

class hkError : public hkReferencedObject
{};

// Prints the errors with a function of the game.
class hkDefaultError : public hkError
{
public:
    hkDefaultError(ErrorReport a_report, void* a_reportArgument);  // callee at 0xab7f60
    ~hkDefaultError() override;

    hkPointerMap   unk10;           // 10
    hkArray<void*> unk20;           // 20
    ErrorReport    report;          // 30
    void*          reportArgument;  // 38
};
static_assert(sizeof(hkDefaultError) == 0x40, "hkDefaultError size");

// Says which products of the engine the game uses.
class hkProductFeatures : public hkReferencedObject
{
public:
    hkProductFeatures();  // callee at 0x10952a0
    ~hkProductFeatures() override;
};

// Only the function that is called here has a known role.
class Registry : public hkBaseObject
{
public:
    virtual void unk01();
    virtual void unk02();
    virtual void init();
};

extern bool                g_isInitialized;    // 0x325ba68
extern hkReferencedObject* g_fileSystem;       // 0x325a8a0
extern hkReferencedObject* g_errorHandler;     // 0x325a898
extern hkReferencedObject* g_productFeatures;  // 0x3337ad0
extern Registry*           g_registry;         // 0x325ba60

// Starts the whole engine.
struct hkBaseSystem
{
    static void initMemoryRouter(hkMemoryRouter* a_memoryRouter);  // callee at 0xab3a20
    static void initSingletons();                                  // callee at 0xab3b40
    static int  init(hkMemoryRouter* a_memoryRouter, ErrorReport a_report, void* a_reportArgument);

    // Puts a new object in the place of the one that was used so far.
    static void replaceInstance(hkReferencedObject*& a_instance, hkReferencedObject* a_new)
    {
        if (a_instance) {
            a_instance->removeReferenceUnlocked();
        }
        a_instance = a_new;
    }
};
