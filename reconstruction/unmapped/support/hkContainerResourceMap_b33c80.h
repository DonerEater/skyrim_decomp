// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed, a sibling decompilation; bshavok/FreeFunction_ab59d0.h, unmapped/support/FreeFunction_202480.h and bshavok/LocalPointerArray_1b2b10.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// handles, handle, buf, name, i: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); an address at the end of a name is added here
// hkContainerResourceMap_b33c80, hkContainerResourceMap_b33c80::hkContainerResourceMap_b33c80, hkResourceHandle_b33c80, hkResourceContainer_b33c80, hkStringBuf_b33c80, hkArray_b33c80, getName, findAllResourceRecursively, resourceContainer: GUESS(low)
// hkCachedHashMap, hkStringMapOperations, insert, g_memory20bce00, MemoryBase_202480, g_arrayHeap, GetArrayHeap, ArrayHeap, BlockFree, freeBuffer, vtbl: from the 3 headers of main that the exposure line names, labelled there
// kCapacityMask_b33c80, kNoMemory_b33c80, kInlineSize_b33c80, map, data, size, capacityAndFlags, string, length, storage, Unk_00, Unk_01, Unk_02, Unk_03, a_out: GUESS(low)
// a_buf: GUESS(low)
#pragma once

#include "../../bshavok/FreeFunction_ab59d0.h"
#include "../../bshavok/LocalPointerArray_1b2b10.h"
#include "FreeFunction_202480.h"

#include <cstdint>

// The bits of a capacity word that hold the capacity.
constexpr std::int32_t kCapacityMask_b33c80 = 0x3FFFFFFF;
// The flag of a capacity word whose memory is not given back.
constexpr std::int32_t kNoMemory_b33c80 = static_cast<std::int32_t>(0x80000000);
// The room in place of a string buffer.
constexpr std::int32_t kInlineSize_b33c80 = 128;

struct hkStringBuf_b33c80;

// A resource; only its name is asked for here.
class hkResourceHandle_b33c80
{
  public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual const char* getName(hkStringBuf_b33c80& a_buf) const;  // 04
};

// An array of handles that gives its memory back to the array heap.
struct hkArray_b33c80
{
    hkResourceHandle_b33c80** data;              // 00
    std::int32_t              size;              // 08
    std::int32_t              capacityAndFlags;  // 0C

    // Starts empty without memory.
    hkArray_b33c80() : data(nullptr), size(0), capacityAndFlags(kNoMemory_b33c80)
    {}

    // Empties the array and gives its memory back when it owns any.
    ~hkArray_b33c80()
    {
        size = 0;
        if (capacityAndFlags >= 0) {
            GetArrayHeap().BlockFree(data, (capacityAndFlags & kCapacityMask_b33c80) * static_cast<int>(sizeof(*data)));
        }
        data = nullptr;
        capacityAndFlags = kNoMemory_b33c80;
    }
};

// A string with room in place.
struct hkStringBuf_b33c80
{
    char*        string;                       // 00
    std::int32_t length;                       // 08
    std::int32_t capacityAndFlags;             // 0C
    char         storage[kInlineSize_b33c80];  // 10

    // Starts as the empty string in the room in place.
    hkStringBuf_b33c80()
    {
        string = storage;
        capacityAndFlags = kNoMemory_b33c80 | kInlineSize_b33c80;
        length = 1;
        storage[0] = 0;
    }

    // Gives the memory back when the string owns any.
    ~hkStringBuf_b33c80()
    {
        length = 0;
        if (capacityAndFlags >= 0) {
            g_memory20bce00.vtbl->freeBuffer(&g_memory20bce00, string, capacityAndFlags & kCapacityMask_b33c80);
        }
    }
};

// Where the resources come from; only declared here.
class hkResourceContainer_b33c80
{
  public:
    void findAllResourceRecursively(hkArray_b33c80& a_out);  // callee at 0xb32860
};

// Looks resources of a container up by name.
class hkContainerResourceMap_b33c80
{
  public:
    hkContainerResourceMap_b33c80(hkResourceContainer_b33c80* resourceContainer);  // compared: 0xb33c80

    virtual void Unk_00();                     // 00, at 0xb33df0, not reconstructed here
    virtual ~hkContainerResourceMap_b33c80();  // 01, at 0xb33e80, reconstructed as Objb33e80::Functionb33e80 in Objb33e80.cpp

    hkCachedHashMap map;  // 08
};
