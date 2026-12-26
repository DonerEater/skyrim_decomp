// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original reconstruction written from the pinned image listing; an explicit instantiation of the compiler's standard header template.
// Adapted bodies: none.
// 0x13594e0 std::_Sort_unchecked
// CI hash: 0x13594e0 ??$_Sort_unchecked@PEAUItem13594e0@@ULess13594e0@@@std@@YAXPEAUItem13594e0@@0_JULess13594e0@@@Z
// 0x13590e0 std::_Guess_median_unchecked
// CI hash: 0x13590e0 ??$_Guess_median_unchecked@PEAUItem13594e0@@ULess13594e0@@@std@@YAXPEAUItem13594e0@@00ULess13594e0@@@Z
#include "Std_sort_13594e0.h"

// Sorts a range of elements.
template void std::_Sort_unchecked<Item13594e0*, Less13594e0>(Item13594e0*, Item13594e0*, std::ptrdiff_t, Less13594e0);

// Moves a likely middle element of a range to its middle place.
template void std::_Guess_median_unchecked<Item13594e0*, Less13594e0>(Item13594e0*, Item13594e0*, Item13594e0*, Less13594e0);
