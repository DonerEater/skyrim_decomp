// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSCapsuleConstructor_1591d30::CreateTriangleData.
// vertexCount, halfHeight, bottomPole, bottomRing, bottomSide, topSide, topRing, topPole, angleStep, diagonal, angle, i, circle, slices, index, ring, lower, upper, start, last: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// CreateTriangleData, QBuffer, SetSize, CreateWireData, arVertexArray, arColorArray, arIndicesArray, arBoolArray, auiSize, fRadius, x, y, fHeight, uiSlices, uiIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); as in the file the .cpp names
// BSShapeConstructor_1591d30: GUESS(low); a name of our own, with an address added
// size, heap, data, capacity, z: GUESS(low)
// BSTArrayBase_1591d30: STANDIN GUESS(low); partial view of BSTArrayBase (bscore/BSTArray.h)
// ScrapHeap_1591d30: STANDIN GUESS(low); forward-declared only, for ScrapHeap (leaves/ScopedScrapDtor.h)
// BSScrapArrayAllocator_1591d30: STANDIN GUESS(low); partial view of BSScrapArrayAllocator (bscore/BSScrapArrayAllocator.h)
// NiPoint3_1591d30: STANDIN GUESS(low); partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h)
// NiColorA_1591d30: STANDIN GUESS(low); forward-declared only, for NiColorA (bsmain/TES_1a4170.h)
// BSTArray_1591d30: STANDIN GUESS(low); partial view of BSTArray (bscore/BSTArray.h)
// BSScrapArray_1591d30: STANDIN GUESS(low); partial view of BSScrapArray (bscore/BSTArray.h)
// BSCapsuleConstructor_1591d30: STANDIN GUESS(low); partial view of BSCapsuleConstructor (gamebryo/nimain/BSCapsuleConstructor_1573e90.h)
// fScalar, fX, fY, fZ, kTwoPi, pt: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cmath>
#include <cstdint>

class ScrapHeap_1591d30;
class NiColorA_1591d30;

// The element count that follows the allocator in an array.
struct BSTArrayBase_1591d30
{
    std::uint32_t size;  // 00
};

// The storage of a scrap array: its heap, its buffer and the room in it.
class BSScrapArrayAllocator_1591d30
{
  public:
    // Returns the buffer.
    void* QBuffer() { return data; }

    ScrapHeap_1591d30* heap;      // 00
    void*              data;      // 08
    std::uint32_t      capacity;  // 10
};

// A point; only what the vertex loop uses.
class NiPoint3_1591d30
{
  public:
    // Takes the three coordinates.
    NiPoint3_1591d30(float fX, float fY, float fZ)
    {
        x = fX;
        y = fY;
        z = fZ;
    }

    // Assigns the coordinates.
    NiPoint3_1591d30& operator=(const NiPoint3_1591d30& pt)
    {
        x = pt.x;
        y = pt.y;
        z = pt.z;
        return *this;
    }

    // Adds two points.
    NiPoint3_1591d30 operator+(const NiPoint3_1591d30& pt) const { return NiPoint3_1591d30(x + pt.x, y + pt.y, z + pt.z); }

    // Scales the point.
    NiPoint3_1591d30 operator*(float fScalar) const { return NiPoint3_1591d30(x * fScalar, y * fScalar, z * fScalar); }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// An array with its storage policy.
template <class T, class StoragePolicy>
class BSTArray_1591d30 : protected StoragePolicy, public BSTArrayBase_1591d30
{
  public:
    bool SetSize(std::uint32_t auiSize);  // callee; not reconstructed here

    // Returns the element at the index.
    T& operator[](std::uint32_t uiIndex)
    {
        return static_cast<T*>(StoragePolicy::QBuffer())[uiIndex];
    }
};

// An array on a scrap heap.
template <class T>
class BSScrapArray_1591d30 : public BSTArray_1591d30<T, BSScrapArrayAllocator_1591d30>
{
};

// The base of the shape constructors.
class BSShapeConstructor_1591d30
{
  public:
    virtual ~BSShapeConstructor_1591d30();
    virtual bool CreateTriangleData(BSScrapArray_1591d30<NiPoint3_1591d30>& arVertexArray, BSScrapArray_1591d30<NiColorA_1591d30>& arColorArray,
                                    BSScrapArray_1591d30<std::uint16_t>& arIndicesArray) = 0;
    virtual bool CreateWireData(BSScrapArray_1591d30<NiPoint3_1591d30>& arVertexArray, BSScrapArray_1591d30<NiColorA_1591d30>& arColorArray,
                                BSScrapArray_1591d30<std::uint8_t>& arBoolArray) = 0;
};

// Builds a capsule of a radius, a height and a number of slices.
class BSCapsuleConstructor_1591d30 : public BSShapeConstructor_1591d30
{
  public:
    bool CreateTriangleData(BSScrapArray_1591d30<NiPoint3_1591d30>& arVertexArray, BSScrapArray_1591d30<NiColorA_1591d30>& arColorArray,
                            BSScrapArray_1591d30<std::uint16_t>& arIndicesArray);
    float         fRadius;   // 08
    float         fHeight;   // 0C
    std::uint32_t uiSlices;  // 10
};
