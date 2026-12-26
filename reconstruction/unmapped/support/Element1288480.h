// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling names through the included BSString_10d710.h).
// Code origin: original reconstruction written from the pinned image listing; explicit instantiation of the compiler's standard vector copy constructor.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SubElement1288480, Element1288480, unk00, unk08, unk10, unk18, unk20, str18, str28: GUESS(low) STANDIN
// BSString: declared and labelled in bscore/BSString_10d710.h
// std::_Allocate, std::_Default_allocate_traits: the C++ standard library
// Adapted bodies: none.
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../bscore/BSString_10d710.h"

// Nested record with three scalar fields followed by two owning strings.
struct SubElement1288480
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint32_t unk10;  // 10
    BSString      str18;  // 18
    BSString      str28;  // 28
};
static_assert(offsetof(SubElement1288480, str18) == 0x18, "SubElement1288480::str18 offset");
static_assert(offsetof(SubElement1288480, str28) == 0x28, "SubElement1288480::str28 offset");
static_assert(sizeof(SubElement1288480) == 0x38, "SubElement1288480 size");

// Element type stored in a std::vector whose copy constructor is at 0x1288480.
struct Element1288480
{
    std::uint64_t     unk00;  // 00
    std::uint8_t      unk08;  // 08
    std::uint64_t     unk10;  // 10
    std::uint64_t     unk18;  // 18
    SubElement1288480 unk20;  // 20
};
static_assert(offsetof(Element1288480, unk10) == 0x10, "Element1288480::unk10 offset");
static_assert(offsetof(Element1288480, unk20) == 0x20, "Element1288480::unk20 offset");
static_assert(sizeof(Element1288480) == 0x58, "Element1288480 size");

// noinline: 0x1288480 calls this std::_Allocate instantiation out of line at 0x10ec50 and the comparator binds the call.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, 0>(std::size_t);
