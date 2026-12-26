// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkSolverAllocator: STANDIN EXE_RTTI; the only caller, 0x10a18a0, passes the part at 0xE0 of a bhkMemorySystem, which 0x10a14f0 constructs with the constructor of this class
// hkSolverAllocator::Function10e0b90, unk08, unk10, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Declared again: the merged hkSolverAllocator_10e07c0.h has no such member function.
class hkSolverAllocator
{
public:
    bool Function10e0b90(std::int32_t a_size) const;  // compared: 0x10e0b90

    virtual ~hkSolverAllocator();  // 00

    std::uint8_t* unk08;  // 08
    std::uint8_t* unk10;  // 10
};
static_assert(offsetof(hkSolverAllocator, unk08) == 0x08, "hkSolverAllocator::unk08 offset");
static_assert(offsetof(hkSolverAllocator, unk10) == 0x10, "hkSolverAllocator::unk10 offset");
