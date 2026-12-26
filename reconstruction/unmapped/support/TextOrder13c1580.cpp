// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: RecordText1364860 and TextRecord13c24f0 follow the units TextRecord1378d60 and TextOrder13c17e0 in unmapped/support of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0); the heap step is the compiler's standard template, the order follows TextOrder13c17e0; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13c1580 std::_Pop_heap_hole_by_index
// CI hash: 0x13c1580 ??$_Pop_heap_hole_by_index@PEAVTextRecord13c24f0@@V1@UTextOrder13c1580@@@std@@YAXPEAVTextRecord13c24f0@@_J1$$QEAV1@UTextOrder13c1580@@@Z
// Adapted bodies: the assignment of RecordText1364860, the defaulted move of TextRecord13c24f0 and the comparison of TextOrder13c17e0, from open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextOrder13c1580.h"

// Moves the hole at the given place down to the bottom of the heap, then puts the record in from there.
template void std::_Pop_heap_hole_by_index<TextRecord13c24f0*, TextRecord13c24f0, TextOrder13c1580>(
    TextRecord13c24f0*, std::ptrdiff_t, std::ptrdiff_t, TextRecord13c24f0&&, TextOrder13c1580);
