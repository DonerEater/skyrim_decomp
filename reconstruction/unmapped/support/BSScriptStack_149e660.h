// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// BSScript::BSScriptStack_149e660::PushFrame, BSTSmartPointer, BSScrapArray, TypeInfo, Variable, IFunction, IProfilePolicy, MemoryPageData, MemoryPages, StackFrame, PushResult, PR_OK, PR_FAILED, PushBlankFrame, PopFrame, InitFrame, GetStackFrameSize, StackFramePushed, GetObjectTypeName, GetStateName, GetName, pPtr, uiRawType, VarType, uiValue, pPage, uiPageSize, uiBufferSize, pHeapBuffer, kLocal, uiSize, uiRefCount, pPolicy, pProfilePolicy, kPages, uiFrames, pTop, eState, eFreezeState, kReturnValue, uiStackID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// BSScript, BSScriptStack_149e660, BSTSmartPointer_149e660, BSScrapArray_149e660: GUESS(low); pushes a new script stack frame onto a VM stack
#pragma once

#include <cstdint>

namespace BSScript
{
class BSFixedString;

template <class T>
class BSTSmartPointer_149e660
{
public:
    T* pPtr;
};

template <class T>
class BSScrapArray_149e660
{
public:
    void* pAllocator;
    T* pBuffer;
    std::uint32_t uiBufferSize;
    std::uint32_t uiUnk14;
    std::uint32_t uiSize;
};

class TypeInfo_149e660
{
public:
    std::uint64_t uiRawType;
};

class Variable_149e660
{
public:
    TypeInfo_149e660 VarType;
    std::uint64_t uiValue;
};

class ObjectTypeInfo_149e660;

class IFunction_149e660
{
public:
    virtual ~IFunction_149e660();
    virtual const BSFixedString& GetName() const = 0;
    virtual const BSFixedString& GetObjectTypeName() const = 0;
    virtual const BSFixedString& GetStateName() const = 0;
    virtual TypeInfo_149e660 GetReturnType() const = 0;
    virtual std::uint32_t GetParamCount() const = 0;
    virtual void GetParam(std::uint32_t auiIndex, BSFixedString& aName, TypeInfo_149e660& aType) const = 0;
    virtual std::uint32_t GetStackFrameSize() const = 0;
};

class IProfilePolicy_149e660
{
public:
    virtual ~IProfilePolicy_149e660();
    virtual void StackFramePushQueued(std::uint32_t auiStackID, std::uint32_t auiFrameNumber, const void* apCallQuery) = 0;
    virtual void StackFramePushed(std::uint32_t auiStackID, std::uint32_t auiFrameNumber, const Variable_149e660& akSelf, const BSFixedString& asScriptName, const BSFixedString& asStateName, const BSFixedString& asFunctionName) = 0;
};

struct MemoryPageData_149e660
{
    void* pPage;
    std::uint32_t uiPageSize;
    std::uint32_t uiUnk0C;
};

struct MemoryPages_149e660
{
    std::uint32_t uiBufferSize;
    std::uint32_t uiUnk04;
    union
    {
        void* pHeapBuffer;
        MemoryPageData_149e660 kLocal[3];
    };
    std::uint32_t uiSize;
    std::uint32_t uiUnk3C;
};

class StackFrame_149e660
{
public:
    bool InitFrame(const BSTSmartPointer_149e660<IFunction_149e660>& apFunc, const BSTSmartPointer_149e660<ObjectTypeInfo_149e660>& apObjType, const Variable_149e660& akSelf, const BSScrapArray_149e660<Variable_149e660>& akArguments);  // external: 0x14a0620
};

class BSScriptStack_149e660
{
public:
    enum PushResult
    {
        PR_OK,
        PR_FAILED
    };

    PushResult PushFrame(const BSTSmartPointer_149e660<IFunction_149e660>& apFunc, const BSTSmartPointer_149e660<ObjectTypeInfo_149e660>& apObjType, const Variable_149e660& akSelf, const BSScrapArray_149e660<Variable_149e660>& akArguments);
    bool PopFrame();  // external: 0x149ca70

private:
    PushResult PushBlankFrame(std::uint32_t auiFrameSize, bool abIsNative);  // external: 0x149e420

    std::uint32_t uiRefCount;
    std::uint32_t uiUnk04;
    void* pPolicy;
    IProfilePolicy_149e660* pProfilePolicy;
    MemoryPages_149e660 kPages;
    std::uint32_t uiFrames;
    std::uint32_t uiUnk5C;
    StackFrame_149e660* pTop;
    std::uint32_t eState;
    std::uint32_t eFreezeState;
    Variable_149e660 kReturnValue;
    std::uint32_t uiStackID;
};
}
