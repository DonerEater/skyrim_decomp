// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names and sibling-build symbol names through the included shared headers).
// Code origin: written from the pinned image listing; the stand-ins and the bodies follow Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b0d0.h and .cpp, pull request 4119, commit a9ff0c2244, same contributor, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2.json
// 0xb8b3d0 Ownerb8b0d0::Functionb8b3d0
// CI hash: 0xb8b3d0 ?Functionb8b3d0@Ownerb8b0d0@@QEAAXH@Z
// 0xb8b830 Ownerb8b0d0::Functionb8b830
// CI hash: 0xb8b830 ?Functionb8b830@Ownerb8b0d0@@QEAAXH@Z
// 0xb8b980 Ownerb8b0d0::Functionb8b980
// CI hash: 0xb8b980 ?Functionb8b980@Ownerb8b0d0@@QEAAHAEBUhkVector4_b8b0d0@@@Z
// 0xb8ba40 Ownerb8b0d0::Functionb8ba40
// CI hash: 0xb8ba40 ?Functionb8ba40@Ownerb8b0d0@@QEAAHAEBUhkVector4_b8b0d0@@@Z
// 0xb8bdc0 Ownerb8b0d0::Functionb8bdc0
// CI hash: 0xb8bdc0 ?Functionb8bdc0@Ownerb8b0d0@@QEAAHHM@Z
// 0xb8c300 Ownerb8b0d0::Functionb8c300
// CI hash: 0xb8c300 ?Functionb8c300@Ownerb8b0d0@@QEAAHHM@Z
// 0xb8c410 Ownerb8b0d0::Functionb8c410
// CI hash: 0xb8c410 ?Functionb8c410@Ownerb8b0d0@@QEAAHHM@Z
// Adapted bodies: Append and the seven functions, from Ownerb8b0d0 (reconstruction/bshavok/Ownerb8b0d0_b8b0d0.cpp, pull request 4119, commit a9ff0c2244, same contributor, MIT), whose append step follows the merged Ownerb58f00::Functionb58f00 (reconstruction/bshavok/Ownerb58f00.cpp, MIT).
#include "Ownerb8b0d0_b8b3d0.h"

#include <cmath>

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

// Writes command 6 with the index and adds the amounts of one part.
void Ownerb8b0d0::Functionb8b3d0(std::int32_t a_index)
{
    Append<std::int32_t>(scheme->commands, kCommand6);
    Append(scheme->commands, a_index);
    scheme->AddAmounts(0x30, 1, 1);
}

// Writes command 0xC with the index; it adds the amounts of two parts.
void Ownerb8b0d0::Functionb8b830(std::int32_t a_index)
{
    Append<std::int32_t>(scheme->commands, kCommandC);
    Append(scheme->commands, a_index);
    scheme->AddAmounts(0x30, 1, 1);
    scheme->AddAmounts(0x30, 1, 1);
}

// Writes command 1 with the vector, sets unk20 and returns the position of the vector.
std::int32_t Ownerb8b0d0::Functionb8b980(const hkVector4_b8b0d0& a_vector)
{
    Append<std::int32_t>(scheme->commands, kCommand1);
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, a_vector);
    unk20 = true;
    return position;
}

// Writes command 2 with the vector, sets unk21 and returns the position of the vector.
std::int32_t Ownerb8b0d0::Functionb8ba40(const hkVector4_b8b0d0& a_vector)
{
    Append<std::int32_t>(scheme->commands, kCommand2);
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, a_vector);
    unk21 = true;
    return position;
}

// Writes command 0x12 with the low byte of the index and a vector that holds the cosine of the angle and 100,
// adds the amounts of the part and returns the position of the vector.
std::int32_t Ownerb8b0d0::Functionb8bdc0(std::int32_t a_index, float a_angle)
{
    Append<std::int32_t>(scheme->commands, kCommand12);
    Append<std::int32_t>(scheme->commands, static_cast<std::uint8_t>(a_index));
    // Havok vectors are four-float SIMD values, so this one is built as one.
    hkVector4_b8b0d0 values = { _mm_setr_ps(cosf(a_angle), 100.0f, 0.0f, 0.0f) };
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, values);
    scheme->AddAmounts(0x30, 1, 1);
    return position;
}

// Writes command 0x14 with the low byte of the index and a vector that holds the value, adds the
// amounts of the part and returns the position of the vector.
std::int32_t Ownerb8b0d0::Functionb8c300(std::int32_t a_index, float a_value)
{
    Append<std::int32_t>(scheme->commands, kCommand14);
    Append<std::int32_t>(scheme->commands, static_cast<std::uint8_t>(a_index));
    // Havok vectors are four-float SIMD values, so this one is built as one.
    hkVector4_b8b0d0 values = { _mm_setr_ps(a_value, 0.0f, 0.0f, 0.0f) };
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, values);
    scheme->AddAmounts(0x30, 1, 2);
    return position;
}

// Writes command 0x15 with the low byte of the index and a vector that holds the value, adds the
// amounts of the part and returns the position of the vector.
std::int32_t Ownerb8b0d0::Functionb8c410(std::int32_t a_index, float a_value)
{
    Append<std::int32_t>(scheme->commands, kCommand15);
    Append<std::int32_t>(scheme->commands, static_cast<std::uint8_t>(a_index));
    // Havok vectors are four-float SIMD values, so this one is built as one.
    hkVector4_b8b0d0 values = { _mm_setr_ps(a_value, 0.0f, 0.0f, 0.0f) };
    std::int32_t position = scheme->vectors._size;
    Append(scheme->vectors, values);
    scheme->AddAmounts(0x40, 1, 2);
    return position;
}
