// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: adapted from the merged unit thirdparty/scaleform/GFxDrawTextImpl_1184700 (the class and the lazy allocation); the matrix copy is from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFxDrawTextImpl: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only the heap and the renderer parameters are modelled
// GFxDrawTextImpl::SetRendererMatrix, Scaleform::String, Scaleform::String::String: CRASHLOGGER_PDB(59818@2026.10.24)
// String: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryHeap, RendererParams, RendererParamsPtr: STANDIN GUESS(low); as in the merged unit
// Slot00, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Alloc, byteCount, allocInfo, heapTypeBits, str, floatVal, matrix, unk4C, pString, pFloat, pMatrix, matrixElemCount, paramMask, kMatrixMark, SetPtr, value, ptr, unk00, heap, userData, elements, elementCount, mem, created: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>

namespace Scaleform {

// The counted string that the parameters begin with.
class String
{
public:
    String();  // callee at 0xcfc9d0, declared only

    std::uintptr_t heapTypeBits;  // 00
};
static_assert(sizeof(String) == 0x8, "String has size 0x8");

}  // namespace Scaleform

// The heap that the parameters are allocated from; only the slots up to the allocation are declared.
class MemoryHeap
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t byteCount, void* allocInfo);  // 0A
};

// The parameters that a draw-text object passes to the renderer. The merged unit leaves the matrix unnamed.
struct RendererParams
{
    // The mark for a matrix. The merged setters of the string and of the number mark 0x1 and 0x2.
    static constexpr std::uint8_t kMatrixMark = 0x3;

    // Starts with an empty string, no matrix and no parameter marked as set.
    RendererParams()
        : floatVal(0.0f)
        , pString(nullptr)
        , pFloat(nullptr)
        , pMatrix(nullptr)
        , matrixElemCount(0)
        , paramMask(0)
    {
    }

    Scaleform::String str;              // 00
    float             floatVal;         // 08
    float             matrix[16];       // 0C
    std::uint32_t     unk4C;            // 4C
    const char*       pString;          // 50
    float*            pFloat;           // 58
    float*            pMatrix;          // 60
    std::uint32_t     matrixElemCount;  // 68
    std::uint8_t      paramMask;        // 6C
};
static_assert(offsetof(RendererParams, matrix) == 0xC, "matrix sits at 0xC");
static_assert(offsetof(RendererParams, pMatrix) == 0x60, "pMatrix sits at 0x60");
static_assert(offsetof(RendererParams, matrixElemCount) == 0x68, "matrixElemCount sits at 0x68");
static_assert(offsetof(RendererParams, paramMask) == 0x6C, "paramMask sits at 0x6C");
static_assert(sizeof(RendererParams) == 0x70, "RendererParams has size 0x70");

// The owner of the parameters.
struct RendererParamsPtr
{
    void SetPtr(RendererParams* value);  // callee at 0x1180990, declared only

    RendererParams* ptr;  // 00
};

class GFxDrawTextImpl
{
public:
    // Copies a matrix of elementCount floats into the renderer parameters, which are made on first use.
    void SetRendererMatrix(const float* elements, std::uint32_t elementCount);  // compared: 0x1184640

    std::uint8_t      unk00[0x60];  // 00
    MemoryHeap*       heap;         // 60
    RendererParamsPtr userData;     // 68
};
static_assert(offsetof(GFxDrawTextImpl, heap) == 0x60, "heap sits at 0x60");
static_assert(offsetof(GFxDrawTextImpl, userData) == 0x68, "userData sits at 0x68");
