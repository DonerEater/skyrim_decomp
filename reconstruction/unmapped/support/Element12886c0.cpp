// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original; explicit instantiation of the compiler's standard header template with layout from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12886c0 std::vector<Element12886c0>::vector
// CI hash: 0x12886c0 ??0?$vector@UElement12886c0@@V?$allocator@UElement12886c0@@@std@@@std@@QEAA@AEBV01@@Z
// Adapted bodies: none
#include "Element12886c0.h"

// noinline: the target calls std::_Allocate<16> out of line at 0x10ec50.
extern template void* std::_Allocate<16, std::_Default_allocate_traits, false>(std::size_t);

// Copies a vector of Element12886c0 into newly allocated storage of exact size.
template std::vector<Element12886c0>::vector(const std::vector<Element12886c0>&);
