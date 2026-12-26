// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function13c130, PtrVector_13c130, AllocBlock_13c130, ThrowVectorTooLong_13c130: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

void* AllocBlock_13c130(std::size_t a_size);
[[noreturn]] void ThrowVectorTooLong_13c130();

struct PtrVector_13c130
{
    void CommitStorage(void** a_newVec, std::size_t a_newSize, std::size_t a_newCapacity);

    void** first;  // 00
    void** last;   // 08
    void** end;    // 10
};
static_assert(sizeof(PtrVector_13c130) == 0x18, "PtrVector_13c130 size");

void** Function13c130(PtrVector_13c130* a_self, void** a_where, void* const& a_value);  // compared: 0x13c130
