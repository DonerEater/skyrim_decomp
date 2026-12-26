// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling-build symbol names through the included shared headers).
// Code origin: written from the pinned image listing; the stand-ins and the bodies follow Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b3d0.h and .cpp, pull request 4172 at 718529bc42, same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb8c520 Ownerb8b0d0::Functionb8c520
// CI hash: 0xb8c520 ?Functionb8c520@Ownerb8b0d0@@QEAAHM@Z
// 0xb8c630 Ownerb8b0d0::Functionb8c630
// CI hash: 0xb8c630 ?Functionb8c630@Ownerb8b0d0@@QEAAXPEAXH@Z
// Adapted bodies: Append and the two functions, from Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b3d0.cpp, pull request 4172 at 718529bc42, same contributor, MIT), whose append step follows the merged Ownerb58f00::Functionb58f00 (reconstruction/bshavok/Ownerb58f00.cpp, MIT).
// Code origin unchanged; recorded again: a shared header changed after the earlier record was written.
#include "Ownerb8b0d0_b8c520.h"

#include "hkArrayUtil.h"
#include "hkContainerHeapAllocator.h"

// Adds an element to the end of an array, growing the array first when it is full.
template <class T>
inline void Append(hkArray<T>& a_array, const T& a_item)
{
    if (a_array._size == (a_array._capacityAndFlags & hkArrayUtil::kCapacityMask)) {
        hkArrayUtil::_reserveMore(hkContainerHeapAllocator::getAllocator(), &a_array, sizeof(T));
    }
    a_array._data[a_array._size] = a_item;
    ++a_array._size;
}

// Counts unk10 up, writes command 0x16 and a vector that holds the value, and returns the position of the vector.
std::int32_t Ownerb8b0d0::Functionb8c520(float a_value)
{
    ++unk10;
    Append<std::int32_t>(scheme->commands, kCommand16);
    // Havok vectors are four-float SIMD values, so this one is built as one.
    hkVector4_b8b0d0 values = { _mm_setr_ps(a_value, 0.0f, 0.0f, 0.0f) };
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, values);
    return position;
}

// Writes command 0x18, the pointer into the list of pointers, and the index as the next command.
void Ownerb8b0d0::Functionb8c630(void* a_pointer, std::int32_t a_index)
{
    Append<std::int32_t>(scheme->commands, kCommand18);
    Append(scheme->pointers, a_pointer);
    Append(scheme->commands, a_index);
}
