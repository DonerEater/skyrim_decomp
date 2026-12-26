// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSScript::Internal::CodeTasklet_14d2fa0::HandleCall, BSIntrusiveRefCounted, BSTSmartPointer, BSBitReader, StackFrame, IFuncCallQuery, VirtualMachine, AttemptFunctionCall, CompleteFunctionCall, SetupFromStack, GetBitPosition, SetBitPosition, IncRef, DecRef, uiRefCount, pPtr, uiBitOffset, uiIP, pStack, rkVM, rkErrorLogger, eResumeReason, pTopFrame, uiFrameMemoryPage, ubJumpBitCount, ubLocalVarBitCount, ubMemberVarBitCount, uiInstructionDataBitCount, pInstructionDataStart, kFunctionCallReady, kFunctionCallComplete, kFunctionCallWaiting: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BSScript, Internal, CodeTasklet_14d2fa0, BSIntrusiveRefCounted_14d2fa0, BSTSmartPointer_14d2fa0, BSBitReader_14d2fa0, BSScriptStack_14d2fa0: GUESS(low); handles a script call instruction in a CodeTasklet
#pragma once

#include <cstdint>
#include <intrin.h>

class BSIntrusiveRefCounted_14d2fa0
{
public:
    // Atomically increments the intrusive reference count.
    unsigned int IncRef()
    {
        // Atomic increment matches engine intrusive refcount.
        return static_cast<unsigned int>(_InterlockedIncrement(reinterpret_cast<long*>(&uiRefCount)));
    }

    // Atomically decrements the intrusive reference count.
    unsigned int DecRef()
    {
        // Atomic decrement matches engine intrusive refcount.
        return static_cast<unsigned int>(_InterlockedDecrement(reinterpret_cast<long*>(&uiRefCount)));
    }

    unsigned int uiRefCount;
};

template <class T>
class BSTSmartPointer_14d2fa0
{
public:
    // Retains apPtr if non-null.
    BSTSmartPointer_14d2fa0(T* apPtr) : pPtr(apPtr)
    {
        if (pPtr)
            pPtr->IncRef();
    }

    // Releases the held pointer and deletes it when refcount hits zero.
    ~BSTSmartPointer_14d2fa0()
    {
        T* pObject = pPtr;
        if (pObject && pObject->DecRef() == 0)
            delete pObject;
    }

    T* pPtr;
};

class BSBitReader_14d2fa0
{
public:
    // Constructs a bit reader at word pointer apPtr and bit offset auiBitOffset.
    BSBitReader_14d2fa0(unsigned __int64* apPtr, unsigned __int64 auiBitOffset) : pPtr(apPtr), uiBitOffset(auiBitOffset) {}

    // Returns the current bit offset relative to apStart.
    unsigned int GetBitPosition(const void* apStart) const
    {
        return static_cast<unsigned int>(reinterpret_cast<const char*>(pPtr) - reinterpret_cast<const char*>(apStart)) * 8 + static_cast<unsigned int>(uiBitOffset);
    }

    // Repositions this reader to auiBit relative to apStart.
    void SetBitPosition(const void* apStart, unsigned int auiBit)
    {
        *this = BSBitReader_14d2fa0(reinterpret_cast<unsigned __int64*>(const_cast<void*>(apStart)) + (auiBit >> 6), auiBit & 0x3f);
    }

    unsigned __int64* pPtr;
    unsigned __int64 uiBitOffset;
};

namespace BSScript
{
class BSScriptStack_14d2fa0;
class ErrorLogger_14d2fa0;

class StackFrame_14d2fa0
{
public:
    BSScriptStack_14d2fa0* pParent;
    StackFrame_14d2fa0* pPreviousFrame;
    void* pOwningFunction;
    void* pOwningObjectType;
    unsigned int uiIP;
};

namespace Internal
{
class IFuncCallQuery_14d2fa0 : public BSIntrusiveRefCounted_14d2fa0
{
public:
    virtual ~IFuncCallQuery_14d2fa0();
};

class VirtualMachine_14d2fa0
{
public:
    enum FunctionCallStatus
    {
        kFunctionCallReady = 0,
        kFunctionCallComplete,
        kFunctionCallWaiting
    };

    FunctionCallStatus AttemptFunctionCall(BSScriptStack_14d2fa0* apStack, const BSTSmartPointer_14d2fa0<IFuncCallQuery_14d2fa0>& aspQuery, bool abFlag);  // external: 0x14ba380
};

class CodeTasklet_14d2fa0 : public IFuncCallQuery_14d2fa0
{
public:
    enum ResumeReason
    {
        kNone = 0
    };

    bool HandleCall(BSBitReader_14d2fa0& akArgStream);

private:
    void CompleteFunctionCall(BSBitReader_14d2fa0& akArgStream);  // external: 0x14cfb10
    void SetupFromStack(BSBitReader_14d2fa0& akArgStream);  // external: 0x14d6330

    BSScriptStack_14d2fa0* pStack;
    VirtualMachine_14d2fa0& rkVM;
    ErrorLogger_14d2fa0& rkErrorLogger;
    ResumeReason eResumeReason;
    StackFrame_14d2fa0* pTopFrame;
    unsigned int uiFrameMemoryPage;
    unsigned char ubJumpBitCount;
    unsigned char ubLocalVarBitCount;
    unsigned char ubMemberVarBitCount;
    unsigned int uiInstructionDataBitCount;
    const void* pInstructionDataStart;
};
}
}
