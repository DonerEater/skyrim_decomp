// Source exposure: mixed (pinned image listing and labelled declarations; the FO3 sibling body cited below, no reuse of it known).
// Code origin: original reconstruction and declaration view.
// Adapted bodies: none known. The origin check reports AutoMemContext::AutoMemContext as similar to the sibling body cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known. It also reports AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext and ScopedSpinLock::~ScopedSpinLock as similar to the FO4 sibling bodies cited below; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14008c8d0.cpp:120 resembles AutoMemContext::AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140374670.cpp:13 resembles AutoMemContext::~AutoMemContext (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141ac0000_c_o2.cpp:484 resembles ScopedSpinLock::~ScopedSpinLock (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SkyrimVM: EXE_RTTI
// BSSpinLock, AutoMemContext: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::Lock, BSSpinLock::Unlock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::QueueWait, GetMemoryContext, g_memoryContext_tls_0x768, AutoMemContext::previous, ScriptRegistryContext, ScopedSpinLock, unknown layout padding: GUESS(low)
// GetCurrentThreadId: OBSERVED
// SkyrimVM::queuedWaitEventLock, SkyrimVM::queuedWaitCalls: CRASHLOGGER_PDB(59818@2026.10.24)
// BSSpinLock::owningThread, BSSpinLock::lockCount, WaitCall and its fields, BSScript::IVirtualMachine and its virtual declarations, BSJobs::JobList, VMHandle, VMTypeID, VMStackID, BSFixedString, BSScrapArray, BSTSmartPointer, script types in the virtual declarations: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// VMReference and its field, WaitQueue::Push, WaitQueue, IVirtualMachine::refCount, GetNoneVariable, MillisecondsPerSecond, MaxWaitMilliseconds, SkyrimVM::GetCurrentVMTime: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

enum : std::uint32_t { ScriptRegistryContext = 20 };

// The memory context the calling thread works in at present.
inline std::uint32_t GetMemoryContext() { return g_memoryContext_tls_0x768; }

class AutoMemContext
{
public:
    explicit AutoMemContext(std::uint32_t context) :
        previous(GetMemoryContext())
    {
        g_memoryContext_tls_0x768 = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId() noexcept;

class BSSpinLock
{
public:
    void Lock(std::uint32_t pauseCount) noexcept;

    void Unlock() noexcept
    {
        // Order the ownership check after earlier loads.
        _mm_lfence();
        if (owningThread == GetCurrentThreadId()) {
            if (lockCount == 1) {
                owningThread = 0;
                // Publish the cleared owner before releasing the lock.
                _mm_mfence();
                // Release the last acquisition atomically.
                _InterlockedCompareExchange(&lockCount, 0, 1);
            } else {
                // Drop just one level of recursive ownership.
                _InterlockedDecrement(&lockCount);
            }
        }
    }

    unsigned long owningThread;  // 00
    long lockCount;              // 04
};

class ScopedSpinLock
{
public:
    explicit ScopedSpinLock(BSSpinLock& value) noexcept : lock(&value)
    {
        lock->Lock(0);
    }

    ~ScopedSpinLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

private:
    BSSpinLock* lock;
};

using VMHandle = std::uint64_t;
using VMStackID = std::uint32_t;
using VMTypeID = std::uint32_t;

class BSFixedString;
template <class T> class BSTSmartPointer;
template <class T> class BSScrapArray;

namespace BSJobs { class JobList; }

namespace BSScript
{
    class Array;
    class IForEachScriptObjectFunctor;
    class IFunction;
    class IFunctionArguments;
    class IStackCallbackFunctor;
    class ITypeLinkedCallback;
    class Object;
    class ObjectTypeInfo;
    class TypeInfo;
    class Variable;

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine() noexcept;                                                                 // 00
        virtual void SetLinkedCallback(ITypeLinkedCallback*) = 0;                                    // 01
        virtual void TraceStack(const char*, VMStackID, std::uint32_t) = 0;                             // 02
        virtual void FormatAndPostMessage(const char*, std::uint32_t) = 0;                             // 03
        virtual void Update(float) = 0;                                                              // 04
        virtual void UpdateTasklets(float) = 0;                                                       // 05
        virtual void SetOverstressed(bool) = 0;                                                       // 06
        virtual bool IsCompletelyFrozen() const = 0;                                                  // 07
        virtual bool RegisterObjectType(VMTypeID, const char*) = 0;                                    // 08
        virtual bool GetScriptObjectType1(const BSFixedString&, BSTSmartPointer<ObjectTypeInfo>&) = 0;  // 09
        virtual bool GetScriptObjectType2(VMTypeID, BSTSmartPointer<ObjectTypeInfo>&) = 0;               // 0A
        virtual bool GetScriptObjectTypeNoLoad1(const BSFixedString&, BSTSmartPointer<ObjectTypeInfo>&) const = 0;  // 0B
        virtual bool GetScriptObjectTypeNoLoad2(VMTypeID, BSTSmartPointer<ObjectTypeInfo>&) const = 0;   // 0C
        virtual bool GetTypeIDForScriptObject(const BSFixedString&, VMTypeID&) const = 0;                // 0D
        virtual void GetScriptObjectsWithATypeID(BSScrapArray<BSFixedString>&) const = 0;                // 0E
        virtual bool GetParentNativeType(const BSFixedString&, BSTSmartPointer<ObjectTypeInfo>&) = 0;  // 0F
        virtual bool TypeIsValid(const BSFixedString&) const = 0;                                     // 10
        virtual bool ReloadType(const char*) = 0;                                                     // 11
        virtual void TasksToJobs(BSJobs::JobList&) = 0;                                                // 12
        virtual void CalculateFullReloadList() const = 0;                                             // 13
        virtual bool CreateObject1(const BSFixedString&, void*, BSTSmartPointer<Object>&) = 0;          // 14
        virtual bool CreateObject2(const BSFixedString&, BSTSmartPointer<Object>&) = 0;                 // 15
        virtual bool CreateArray1(const TypeInfo&, std::uint32_t, BSTSmartPointer<Array>&) = 0;          // 16
        virtual bool CreateArray2(std::uintptr_t, std::uint32_t, BSTSmartPointer<Array>&) = 0;            // 17
        virtual bool BindNativeMethod(IFunction*) = 0;                                                 // 18
        virtual void SetCallableFromTasklets1(const char*, const char*, const char*, bool) = 0;         // 19
        virtual void SetCallableFromTasklets2(const char*, const char*, bool) = 0;                       // 1A
        virtual void ForEachBoundObject(VMHandle, IForEachScriptObjectFunctor*) = 0;                     // 1B
        virtual bool FindBoundObject(VMHandle, const char*, BSTSmartPointer<Object>&) const = 0;        // 1C
        virtual void MoveBoundObjects(VMHandle, VMHandle) = 0;                                         // 1D
        virtual void ResetAllBoundObjects(VMHandle) = 0;                                              // 1E
        virtual bool CastObject(const BSTSmartPointer<Object>&, const BSTSmartPointer<ObjectTypeInfo>&, BSTSmartPointer<Object>&) = 0;  // 1F
        virtual bool SetPropertyValue(BSTSmartPointer<Object>&, const char*, Variable&) = 0;            // 20
        virtual bool GetPropertyValue(BSTSmartPointer<Object>&, const char*, Variable&) = 0;            // 21
        virtual bool GetVariableValue1(const BSTSmartPointer<Object>&, std::uint32_t, Variable&) = 0;    // 22
        virtual bool GetVariableValue2(VMHandle, const BSFixedString&, std::int32_t, Variable&) = 0;      // 23
        virtual void SendEvent(VMHandle, const BSFixedString&, IFunctionArguments*) = 0;                  // 24
        virtual void SendEventAll(const BSFixedString&, IFunctionArguments*) = 0;                       // 25
        virtual bool DispatchStaticCall(const BSFixedString&, const BSFixedString&, IFunctionArguments*, BSTSmartPointer<IStackCallbackFunctor>&) = 0;  // 26
        virtual bool DispatchMethodCall1(BSTSmartPointer<Object>&, const BSFixedString&, IFunctionArguments*, BSTSmartPointer<IStackCallbackFunctor>&) = 0;  // 27
        virtual bool DispatchMethodCall2(VMHandle, const BSFixedString&, const BSFixedString&, IFunctionArguments*, BSTSmartPointer<IStackCallbackFunctor>&) = 0;  // 28
        virtual bool DispatchUnboundMethodCall() = 0;                                                  // 29
        virtual bool IsWaitingOnLatent(VMStackID) const = 0;                                            // 2A
        virtual void ReturnFromLatent(VMStackID, const Variable&) = 0;                                  // 2B

        long refCount;  // 08
    };

    const Variable& GetNoneVariable() noexcept;
}

class VMReference
{
public:
    VMReference(BSScript::IVirtualMachine* vm) noexcept : vm(vm)
    {
        if (vm) {
            // Hold a reference while the queue entry exists.
            _InterlockedIncrement(&vm->refCount);
        }
    }

    VMReference(const VMReference&) = delete;
    VMReference& operator=(const VMReference&) = delete;

    ~VMReference()
    {
        // Only the last holder destroys the machine.
        if (vm && _InterlockedDecrement(&vm->refCount) == 0) {
            auto* released = vm;
            // The decrement changes the reference count, not the checked pointer.
            __assume(released != nullptr);
            delete released;
        }
    }

private:
    BSScript::IVirtualMachine* vm;  // 00
};


struct WaitCall
{
    WaitCall(std::uint32_t time, VMStackID stack, BSScript::IVirtualMachine* machine) noexcept :
        timeToSendEvent(time), stackID(stack), vm(machine)
    {}

    std::uint32_t timeToSendEvent;  // 00
    VMStackID stackID;             // 04
    VMReference vm;                // 08
};
static_assert(sizeof(WaitCall) == 0x10, "Wait call size");

class WaitQueue
{
public:
    void Push(const WaitCall& call);
};

class SkyrimVM
{
public:
    void QueueWait(float duration, VMStackID stackID, BSScript::IVirtualMachine* vm);

    std::uint8_t unknown000[0x6AC];  // 000
    BSSpinLock queuedWaitEventLock;  // 6AC
    std::uint8_t unknown6B4[0x4];  // 6B4
    WaitQueue queuedWaitCalls;  // 6B8

private:
    std::uint32_t GetCurrentVMTime() noexcept;
};
