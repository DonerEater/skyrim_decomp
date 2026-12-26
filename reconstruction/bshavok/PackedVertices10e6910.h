// Source exposure: mixed (community headers; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// StoreTransformed, PackedVertices10e6910, LargePart10e6910, SmallPart10e6a40, Unpack, SetSize: GUESS(low) STANDIN
// origin, components, componentCount, packed, vertex, doubled, capacity, kPerVertex: GUESS(low)
// a_result, a_transform, a_position, a_scale, a_vertices, a_array, a_size: GUESS(low)
// hkArray, hkArrayUtil, hkContainerHeapAllocator, hkQsTransform, hkVector4: from the bshavok headers of those names, labelled there
#pragma once

#include <cstdint>
#include <intrin.h>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkQsTransform.h"
#include "hkVector4.h"

// Stores a position after scaling, turning and moving it.
void StoreTransformed(hkVector4& a_result, const hkQsTransform& a_transform, const hkVector4& a_position);  // callee at 0xaa7390

// The vertices of a part of a mesh, stored as three 16-bit numbers each and counted from an origin. The image has
// the unpacking twice, each copy with callers of its own, so the class is taken for a template; the parameter only tells
// the two kinds of part apart.
template <class Part>
class PackedVertices10e6910
{
public:
    static constexpr std::int32_t kPerVertex = 3;

    // Sets the size of an array, which grows to at least twice its capacity when the size does not fit.
    static void SetSize(hkArray<hkVector4>& a_array, std::int32_t a_size)
    {
        const std::int32_t capacity = a_array._capacityAndFlags & hkArrayUtil::kCapacityMask;
        if (capacity < a_size) {
            const std::int32_t doubled = 2 * capacity;
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), &a_array, a_size < doubled ? doubled : a_size, sizeof(hkVector4));
        }
        a_array._size = a_size;
    }

    // Fills an array with the vertices as positions: scaled, moved by the origin and then transformed.
    void Unpack(float a_scale, const hkQsTransform& a_transform, hkArray<hkVector4>& a_vertices) const;

private:
    hkVector4            origin;          // 00
    const std::uint16_t* components;      // 10
    std::int32_t         componentCount;  // 18
};

template <class Part>
void PackedVertices10e6910<Part>::Unpack(float a_scale, const hkQsTransform& a_transform, hkArray<hkVector4>& a_vertices) const
{
    SetSize(a_vertices, componentCount / kPerVertex);
    for (std::int32_t i = 0; i < componentCount; i += kPerVertex) {
        // Havok positions are kept as SIMD values; the fourth number is not used.
        const __m128 packed = _mm_setr_ps(components[i], components[i + 1], components[i + 2], 0.0f);
        hkVector4 vertex;
        // Scale all numbers at once, then add the origin.
        _mm_store_ps(vertex.quad, _mm_add_ps(_mm_mul_ps(packed, _mm_set1_ps(a_scale)), _mm_load_ps(origin.quad)));
        StoreTransformed(vertex, a_transform, vertex);
        a_vertices._data[i / kPerVertex] = vertex;
    }
}

// The two kinds of part, told apart by the size of the elements that the callers step through: 0x60 bytes at the caller
// 0x10e6330, 0x50 bytes at the callers 0x10e6440 and 0x10e9210.
class LargePart10e6910;
class SmallPart10e6a40;
