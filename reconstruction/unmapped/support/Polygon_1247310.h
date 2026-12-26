// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Polygon_1247310::CheckRay.
// fRetFirstIntersection, fRetLastIntersection, uiRetFirstIntersectionEdge, uiRetLastIntersectionEdge, bRetFirstIntersectionSign, bRetLastIntersectionSign, uiCrossings, i, arV0, arV1, fSide1, fSide0, fCross, fT: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// Polygon_1247310::CheckRay, QSize, QBuffer, CheckRayResult, Vertices, x, y, ExtendedBuffer, size, Core, uiUsingInternalBuffer, Buffer, BufferSpaceExtension, InternalA, pExternal, arRayStart, arRayEnd, abPositiveOnly, arResult, index, uiAllocSize: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Polygon_1247310, BSTSmallArrayHeapAllocatorCore_1247310, s_kfDenomEpsilon_1247310: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// NiPoint3_1247310: STANDIN GUESS(low); partial view of NiPoint3 (bsmain/TES_1a4170.h): what the code uses, at the places it uses
// BSTSmallArray_1247310: STANDIN GUESS(low); partial view of BSTSmallArray (bscore/BSTArray.h): what the code uses, at the places it uses
// BSTSmallArrayHeapAllocator_1247310: STANDIN GUESS(low); partial view of BSTSmallArrayHeapAllocator (bscore/BSTArray.h): what the code uses, at the places it uses
// BSTArrayBase_1247310: STANDIN GUESS(low); partial view of BSTArrayBase (bscore/BSTArray.h): what the code uses, at the places it uses
// unk08, unk00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cfloat>
#include <cmath>
#include <cstdint>

// Partial view of NiPoint3: x and y; the unknown members only keep the places.
struct NiPoint3_1247310
{
    float         x;      // 00
    float         y;      // 04
    std::uint32_t unk08;  // 08
};
static_assert(sizeof(NiPoint3_1247310) == 0xC, "NiPoint3_1247310 size");

// Partial view of BSTArrayBase: size.
struct BSTArrayBase_1247310
{
    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase_1247310) == 0x4, "BSTArrayBase_1247310 size");

// What the code uses of BSTSmallArrayHeapAllocatorCore: uiUsingInternalBuffer and Buffer; the unknown members only keep the places.
struct BSTSmallArrayHeapAllocatorCore_1247310
{
    // Returns the internal buffer when it is in use, else the external pointer.
    const void* QBuffer() const
    {
        return uiUsingInternalBuffer ? Buffer.InternalA : Buffer.pExternal;
    }

    std::uint32_t                                         uiAllocSize : 31;           // 00, bit 0
    std::uint32_t                                         uiUsingInternalBuffer : 1;  // 03, bit 7
    union { std::uint8_t InternalA[8]; void* pExternal; } Buffer;                     // 08
};
static_assert(sizeof(BSTSmallArrayHeapAllocatorCore_1247310) == 0x10, "BSTSmallArrayHeapAllocatorCore_1247310 size");

// Partial view of BSTSmallArrayHeapAllocator: ExtendedBuffer.
struct BSTSmallArrayHeapAllocator_1247310
{
    // Returns the core's buffer.
    const void* QBuffer() const
    {
        return ExtendedBuffer.Core.QBuffer();
    }

    union { BSTSmallArrayHeapAllocatorCore_1247310 Core; std::uint8_t BufferSpaceExtension[128]; } ExtendedBuffer;  // 00
};
static_assert(sizeof(BSTSmallArrayHeapAllocator_1247310) == 0x80, "BSTSmallArrayHeapAllocator_1247310 size");

// Partial view of BSTSmallArray: the allocator base followed by the size.
struct BSTSmallArray_1247310 : public BSTSmallArrayHeapAllocator_1247310, public BSTArrayBase_1247310
{
    // Returns the size.
    std::uint32_t QSize() const
    {
        return size;
    }
    // Returns the vertex at the index in the buffer.
    const NiPoint3_1247310& operator[](std::uint32_t index) const
    {
        return static_cast<const NiPoint3_1247310*>(BSTSmallArrayHeapAllocator_1247310::QBuffer())[index];
    }
};
static_assert(sizeof(BSTSmallArray_1247310) == 0x88, "BSTSmallArray_1247310 size");

// What the code uses of Polygon: Vertices; the unknown members only keep the places.
struct Polygon_1247310
{
    struct CheckRayResult
    {
        float         fRetFirstIntersection;       // 00
        float         fRetLastIntersection;        // 04
        std::uint32_t uiRetFirstIntersectionEdge;  // 08
        std::uint32_t uiRetLastIntersectionEdge;   // 0C
        bool          bRetFirstIntersectionSign;   // 10
        bool          bRetLastIntersectionSign;    // 11
    };

    // Tests the line through the ray's two points against each edge from one vertex to the next, keeps in the result the smallest and largest ray parameter with their edge and sign (only parameters of 0 or more when abPositiveOnly is set) and returns the number of crossings kept.
    std::uint32_t CheckRay(const NiPoint3_1247310& arRayStart, const NiPoint3_1247310& arRayEnd, bool abPositiveOnly, CheckRayResult& arResult) const;

    std::uint64_t         unk00[3];  // 00
    BSTSmallArray_1247310 Vertices;  // 18
};

const float s_kfDenomEpsilon_1247310 = 0.001f;
