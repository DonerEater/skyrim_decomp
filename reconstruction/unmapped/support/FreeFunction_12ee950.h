// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function12ee950, Vec_12ee950, Tag_12ee950, AllocFn_12ee950, g_alloc_12ee950, ChangeArray_12ee950, ThrowLength_12ee950, GetAlloc_12ee950, Deallocate_12ee950: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Vec_12ee950
{
    std::uint8_t* first00;
    std::uint8_t* last08;
    std::uint8_t* end10;
};
static_assert(sizeof(Vec_12ee950) == 0x18, "Vec_12ee950 size");

struct Tag_12ee950
{
};

using AllocFn_12ee950 = void* (*)(std::size_t a_size);

extern AllocFn_12ee950 g_alloc_12ee950;

void              ChangeArray_12ee950(Vec_12ee950* a_self, std::uint8_t* a_newVec, std::size_t a_newSize, std::size_t a_newCap);
[[noreturn]] void ThrowLength_12ee950();
// noexcept: returns the allocator subobject pointer without throwing.
void*             GetAlloc_12ee950(Vec_12ee950* a_self) noexcept;
void              Deallocate_12ee950(void* a_alloc, std::uint8_t* a_ptr, std::size_t a_count);

void Function12ee950(Vec_12ee950* a_self, std::size_t a_newSize, const Tag_12ee950& a_tag);  // compared: 0x12ee950
