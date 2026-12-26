// Source exposure: mixed (the public Fallout 4 sibling decompilation; the pinned image listing; CrashLogger PDB names; community headers and the public Fallout 3 sibling through the included headers).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426fd010.cpp:1
// BSScript, Internal, VirtualMachine, Initialize, IVirtualMachine, IVMObjectBindInterface, IVMSaveLoadInterface, IVMDebugInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// CreateVirtualMachine, ErrorLogger, IMemoryPagePolicy, IObjectHandlePolicy, ObjectBindPolicy, IClientVM, IStackCallbackSaveInterface, IProfilePolicy, ISavePatcherInterface: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSTSmartPointer1496e70, BSTSmartPointer1496e70::reset: GUESS(low) STANDIN; named after BSTSmartPointer and its reset in the cited sibling
// errorLogger, memoryPagePolicy, handlePolicy, objectBindPolicy, stackCallbackSaveInterface, profilePolicy, savePatcherInterface: CRASHLOGGER_PDB(59818@2026.10.24)
// kScriptMemory, refCount, unk0C, eventSource, clientVM, unk0C0, pointer: GUESS(low)
// a_machine, a_saveLoad, a_debug, a_errorLogger, a_pagePolicy, a_handlePolicy, a_bindPolicy, a_client, a_callbackSave, a_profilePolicy, a_savePatcher, a_object, old: GUESS(low)
// a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MemoryManager, AutoMemContext: declared in the included headers, labelled there
// Adapted bodies: BSTSmartPointer1496e70::reset, from momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1426fd010.cpp:1 (CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../bscore/AutoMemContext.h"
#include "../bscore/MemoryManager.h"

// The allocation context of the script system.
constexpr std::uint32_t kScriptMemory = 0x14;

// A holder of one reference. The merged BSTSmartPointer cannot take a new object.
template <class T>
class BSTSmartPointer1496e70
{
public:
    // Holds another object, or none.
    void reset(T* a_object)
    {
        T* old = pointer;
        if (a_object != old) {
            if (a_object) {
                // the count is shared between threads
                _InterlockedIncrement(&a_object->refCount);
            }
            pointer = a_object;
            // the count is shared between threads
            if (old && _InterlockedDecrement(&old->refCount) == 0) {
                delete old;
            }
        }
    }

    T* pointer;  // 00
};

namespace BSScript
{
class ErrorLogger;
struct IMemoryPagePolicy;
class IObjectHandlePolicy;
class ObjectBindPolicy;
class IClientVM;
class IStackCallbackSaveInterface;
class IProfilePolicy;
class ISavePatcherInterface;

// The reference count is the engine's shared base class; only its place matters here.
class IVirtualMachine
{
public:
    virtual ~IVirtualMachine();  // 00

    // volatile: changed only through the interlocked intrinsics
    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

class IVMObjectBindInterface
{
public:
    virtual ~IVMObjectBindInterface();  // 00
};

class IVMSaveLoadInterface
{
public:
    virtual ~IVMSaveLoadInterface();  // 00
};

class IVMDebugInterface
{
public:
    virtual ~IVMDebugInterface();  // 00
};

namespace Internal
{
class VirtualMachine :
    public IVirtualMachine,
    public IVMObjectBindInterface,
    public IVMSaveLoadInterface,
    public IVMDebugInterface
{
public:
    VirtualMachine(ErrorLogger& a_errorLogger, IMemoryPagePolicy& a_pagePolicy, IObjectHandlePolicy& a_handlePolicy, ObjectBindPolicy& a_bindPolicy,
                   IClientVM& a_client, IStackCallbackSaveInterface& a_callbackSave, IProfilePolicy* a_profilePolicy, ISavePatcherInterface& a_savePatcher);  // callee at 0x14af8d0
    ~VirtualMachine() override;                                                                                                                             // 00

    bool Initialize();  // callee at 0x14b01c0

    // The machine lives in the memory of the script system.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

private:
    std::uint8_t                 eventSource[0x58];           // 0028; the base class that sends the statistics events
    ErrorLogger*                 errorLogger;                 // 0080
    IMemoryPagePolicy*           memoryPagePolicy;            // 0088
    IObjectHandlePolicy*         handlePolicy;                // 0090
    ObjectBindPolicy*            objectBindPolicy;            // 0098
    IClientVM*                   clientVM;                    // 00A0
    IStackCallbackSaveInterface* stackCallbackSaveInterface;  // 00A8
    IProfilePolicy*              profilePolicy;               // 00B0
    ISavePatcherInterface*       savePatcherInterface;        // 00B8
    std::uint8_t                 unk0C0[0x9518 - 0xC0];       // 00C0; the linker, the type and object tables, the message and stack queues and their locks
};
static_assert(sizeof(VirtualMachine) == 0x9518, "VirtualMachine must match the size that is requested for it");
}  // namespace Internal

// Makes the script system's virtual machine and hands out its interfaces; false when that fails.
bool CreateVirtualMachine(BSTSmartPointer1496e70<IVirtualMachine>& a_machine, IVMSaveLoadInterface*& a_saveLoad, IVMDebugInterface*& a_debug,
                          ErrorLogger& a_errorLogger, IMemoryPagePolicy& a_pagePolicy, IObjectHandlePolicy& a_handlePolicy, ObjectBindPolicy& a_bindPolicy,
                          IClientVM& a_client, IStackCallbackSaveInterface& a_callbackSave, IProfilePolicy* a_profilePolicy, ISavePatcherInterface& a_savePatcher);  // compared: 0x1496e70
}  // namespace BSScript
