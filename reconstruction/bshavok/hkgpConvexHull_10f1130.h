// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build symbol names; CommonLibSSE-NG declarations through hkArray.h).
// Code origin: original reconstruction from the pinned image listing; the array and its allocator come from the shared headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkgpConvexHull: EXE_RTTI STANDIN; only the two functions are declared
// hkgpConvexHull::build, hkgpConvexHull::BuildConfig, hkStridedVertices: SYMBOLS(tesv-2013-map)
// vertices, numVertices, striding, HeapArray, HeapArray::setSize, HeapArray::getCapacity, HeapArray::kDontDeallocate, a_points, a_numPoints, a_config, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"
#include "hkVector4.h"

// Points of three floats each, striding bytes apart.
struct hkStridedVertices
{
    const float* vertices;     // 00
    std::int32_t numVertices;  // 08
    std::int32_t striding;     // 0C
};

// An array on the container heap that frees its storage when it owns it.
template <class T>
struct HeapArray : hkArray<T>
{
    static constexpr std::int32_t kDontDeallocate = static_cast<std::int32_t>(0x80000000);

    HeapArray()
    {
        this->_data = nullptr;
        this->_size = 0;
        this->_capacityAndFlags = kDontDeallocate;
    }

    ~HeapArray()
    {
        this->_size = 0;
        if (this->_capacityAndFlags >= 0) {
            hkContainerHeapAllocator::getAllocator().BufFree(this->_data, getCapacity() * static_cast<int>(sizeof(T)));
        }
        this->_data = nullptr;
        this->_capacityAndFlags = kDontDeallocate;
    }

    std::int32_t getCapacity() const { return this->_capacityAndFlags & hkArrayUtil::kCapacityMask; }

    // Grows to at least twice the capacity when a_size does not fit.
    void setSize(std::int32_t a_size)
    {
        if (getCapacity() < a_size) {
            const std::int32_t doubled = 2 * getCapacity();
            hkArrayUtil::_reserve(hkContainerHeapAllocator::getAllocator(), this, a_size < doubled ? doubled : a_size, sizeof(T));
        }
        this->_size = a_size;
    }
};

class hkgpConvexHull
{
public:
    struct BuildConfig;

    int build(const hkVector4* a_points, int a_numPoints, const BuildConfig& a_config);  // callee at 0x10f1100, declared only
    int build(const hkStridedVertices& a_points, const BuildConfig& a_config);           // compared: 0x10f1130
};
