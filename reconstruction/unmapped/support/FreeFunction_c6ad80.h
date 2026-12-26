// Source exposure: mixed (names and declarations from momusdigital/f4_decomp@ac7151ed; the pinned image listing; community declarations through the included shared headers; unmapped/support/Ownerc6acb0.h, unmapped/support/FreeFunction_ab55b0.h and bshavok/hkOArchive_ab78d0.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Objectc6ad80, Elem24c6ad80, Destroyc6ad80, archive, buffer20, buffer38, unk30, unk48, pending, bytes, elements, owner88, object, unk00, T, kCapacityMask, kEmptyFlags, ClearAndDeallocate, array: GUESS(low); names chosen here
// hkMemoryAllocator_c6ad80: GUESS(low) STANDIN; partial view of hkMemoryAllocator (bshavok/hkMemoryAllocator_aaa830.h), which cannot be included together with bshavok/hkOArchive_ab78d0.h
// BufFree, Unk_00, Unk_01, Unk_02, Unk_03, a_data, a_numBytes: GUESS(low)
// Ownerc6acb0: from unmapped/support/Ownerc6acb0.h, labelled there
// hkArray, _data, _size, _capacityAndFlags, g_memory20bce00, g_arrayHeap, Objc6baa0, Functionc6baa0, DataAc6baa0: from unmapped/support/Ownerc6acb0.h, labelled there
// Functionab55b0, Bufferab55b0: from unmapped/support/FreeFunction_ab55b0.h, labelled there
// hkOArchive: from bshavok/hkOArchive_ab78d0.h, labelled there
#pragma once

#include "bshavok/hkOArchive_ab78d0.h"
#include "unmapped/support/FreeFunction_ab55b0.h"
#include "unmapped/support/Ownerc6acb0.h"

#include <cstddef>
#include <cstdint>

// The heap that holds the arrays; only the slot the code calls is named.
class hkMemoryAllocator_c6ad80
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_data, int a_numBytes);  // 04
};

// Only the size of an element of the second array is used.
struct Elem24c6ad80
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(Elem24c6ad80) == 0x18, "Elem24c6ad80 size");

// Empties an array and gives its block back to the heap unless the array does not own it.
template <class T>
inline void ClearAndDeallocate(hkArray<T>& array)
{
    constexpr std::int32_t kCapacityMask = 0x3FFFFFFF;
    constexpr std::int32_t kEmptyFlags   = static_cast<std::int32_t>(0x80000000);

    array._size = 0;
    if (array._capacityAndFlags >= 0) {
        reinterpret_cast<hkMemoryAllocator_c6ad80&>(g_memory20bce00).BufFree(array._data, (array._capacityAndFlags & kCapacityMask) * sizeof(T));
    }
    array._data = nullptr;
    array._capacityAndFlags = kEmptyFlags;
}

// An archive with buffers and arrays behind it.
struct Objectc6ad80
{
    hkOArchive              archive;   // 00
    Bufferab55b0            buffer20;  // 20
    std::uint64_t           unk30;     // 30
    Bufferab55b0            buffer38;  // 38
    std::uint64_t           unk48[2];  // 48
    Objc6baa0               pending;   // 58
    hkArray<std::uint8_t>   bytes;     // 68
    hkArray<Elem24c6ad80>   elements;  // 78
    Ownerc6acb0             owner88;   // 88
};
static_assert(offsetof(Objectc6ad80, buffer38) == 0x38, "Objectc6ad80::buffer38 offset");
static_assert(offsetof(Objectc6ad80, pending) == 0x58, "Objectc6ad80::pending offset");
static_assert(offsetof(Objectc6ad80, owner88) == 0x88, "Objectc6ad80::owner88 offset");

// Destroys the members of the object from the last to the first.
void Destroyc6ad80(Objectc6ad80* object);
