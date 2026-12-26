// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling-build symbol names through the included shared headers).
// Code origin: written from the pinned image listing; the append step follows the merged Ownerb58f00 (reconstruction/bshavok/Ownerb58f00.cpp)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb8b0d0 Ownerb8b0d0::Functionb8b0d0
// CI hash: 0xb8b0d0 ?Functionb8b0d0@Ownerb8b0d0@@QEAAHAEBUhkVector4_b8b0d0@@H@Z
// 0xb8b1d0 Ownerb8b0d0::Functionb8b1d0
// CI hash: 0xb8b1d0 ?Functionb8b1d0@Ownerb8b0d0@@QEAAHAEBUhkVector4_b8b0d0@@H@Z
// 0xb8b2d0 Ownerb8b0d0::Functionb8b2d0
// CI hash: 0xb8b2d0 ?Functionb8b2d0@Ownerb8b0d0@@QEAAHAEBUhkVector4_b8b0d0@@H@Z
// Adapted bodies: the append step, from Ownerb58f00::Functionb58f00 (bshavok/Ownerb58f00.cpp, MIT).
#include "Ownerb8b0d0_b8b0d0.h"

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

// Writes command 3 with the index and the vector, and marks the index in unk18.
std::int32_t Ownerb8b0d0::Functionb8b0d0(const hkVector4_b8b0d0& a_vector, std::int32_t a_index)
{
    Append<std::int32_t>(scheme->commands, kCommand3);
    Append(scheme->commands, a_index);
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, a_vector);
    unk18[a_index] = true;
    return position;
}

// Writes command 4 with the index and the vector, and marks the index in unk1B.
std::int32_t Ownerb8b0d0::Functionb8b1d0(const hkVector4_b8b0d0& a_vector, std::int32_t a_index)
{
    Append<std::int32_t>(scheme->commands, kCommand4);
    Append(scheme->commands, a_index);
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, a_vector);
    unk1B[a_index] = true;
    return position;
}

// Writes command 5 with the index and the vector, and marks the index in unk18 and unk1B.
std::int32_t Ownerb8b0d0::Functionb8b2d0(const hkVector4_b8b0d0& a_vector, std::int32_t a_index)
{
    Append<std::int32_t>(scheme->commands, kCommand5);
    Append(scheme->commands, a_index);
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, a_vector);
    unk18[a_index] = true;
    unk1B[a_index] = true;
    return position;
}
