// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the vector is the compiler's standard header template.
// SPDX-License-Identifier: CC0-1.0
// Block14511d0, Element14511d0: GUESS(low) STANDIN; only what the listed functions show of an item is known
// kNotSet, unk00, unk238, unk23C, text08, block38, unk278, unk280, unk281, unk288, a_other: GUESS(low)
// bnet::impl::FixedVector: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector_1404890.h
// Adapted bodies: the steps of emplace_back and the warning, from FixedVector in unmapped/support/FixedVector_139e5c0.h through FixedVector_1404890.h; the emptying of a text, from FixedString in unmapped/support/FixedString_1349f30.h through GrowingText.h; deallocate and destroy, from bnet::impl::StdAllocator in unmapped/support/StdAllocator.h through GrowthAllocator.h.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "FixedVector_1404890.h"
#include "GrowingText.h"
#include "MaybeValue.h"

// What the item holds between its text and its last values. Its number starts at the largest signed value.
struct Block14511d0
{
    static constexpr std::uint32_t kNotSet = 0x7fffffff;

    std::uint64_t unk00[71];         // 00
    std::uint32_t unk238 = kNotSet;  // 238
    std::uint32_t unk23C;            // 23C
};

// An item with a text, a large block and a value that may be missing.
struct Element14511d0
{
    Element14511d0() = default;
    Element14511d0(Element14511d0&& a_other);  // callee at 0x144fe00
    ~Element14511d0();  // declared only

    std::uint64_t             unk00;    // 00
    GrowingText<16>           text08;   // 08
    Block14511d0              block38;  // 38
    std::uint64_t             unk278;   // 278
    bool                      unk280;   // 280
    bool                      unk281;   // 281
    MaybeValue<std::uint64_t> unk288;   // 288
};
static_assert(sizeof(Element14511d0) == 0x298, "Element14511d0 size");

// Functions of the library that the image has as functions of their own. They are declared here so that they are called, and are
// not written in this unit.
template <>
void std::vector<Element14511d0, GrowthAllocator<Element14511d0>>::_Xlength();  // callee at 0x1456540

template <>
void std::_Destroy_range(Element14511d0*, Element14511d0*, GrowthAllocator<Element14511d0>&);  // callee at 0x1450490

template <>
Element14511d0* std::_Uninitialized_move(Element14511d0* const, Element14511d0* const, Element14511d0*, GrowthAllocator<Element14511d0>&);  // callee at 0x1452100

template <>
void std::vector<Element14511d0, GrowthAllocator<Element14511d0>>::_Reallocate_exactly(const std::size_t);  // callee at 0x1456130

template <>
void bnet::impl::FixedVector<Element14511d0, 1, 1, 1, GrowthAllocator<Element14511d0>>::destroyLocal();  // callee at 0x1453e60

template <>
template <>
Element14511d0* std::vector<Element14511d0, GrowthAllocator<Element14511d0>>::_Emplace_reallocate<Element14511d0>(Element14511d0* const, Element14511d0&&);  // callee at 0x1451be0

extern template decltype(auto) std::vector<Element14511d0, GrowthAllocator<Element14511d0>>::emplace_back<>();  // callee at 0x1452470
