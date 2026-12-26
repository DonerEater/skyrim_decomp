// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: TextRecord141af80 follows unmapped/support/TextRecord141af80.h of open pull request 4210 (commit ba18474b9a, same contributor, CC0-1.0); the heap steps are the compiler's standard templates, the order is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x141a1e0 std::_Pop_heap_hole_by_index
// CI hash: 0x141a1e0 ??$_Pop_heap_hole_by_index@PEAVTextRecord141af80@@V1@UTextOrder141a1e0@@@std@@YAXPEAVTextRecord141af80@@_J1$$QEAV1@UTextOrder141a1e0@@@Z
// 0x141a490 std::_Push_heap_by_index
// CI hash: 0x141a490 ??$_Push_heap_by_index@PEAVTextRecord141af80@@V1@UTextOrder141a1e0@@@std@@YAXPEAVTextRecord141af80@@_J1$$QEAV1@UTextOrder141a1e0@@@Z
// Adapted bodies: the layout and the defaulted move of TextRecord141af80, from open pull request 4210 (commit ba18474b9a, same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextOrder141a1e0.h"

// Moves the hole at the given place down to the bottom of the heap, then puts the record in from there.
template void std::_Pop_heap_hole_by_index<TextRecord141af80*, TextRecord141af80, TextOrder141a1e0>(
    TextRecord141af80*, std::ptrdiff_t, std::ptrdiff_t, TextRecord141af80&&, TextOrder141a1e0);

// Moves the hole up while the record above it comes before the new one, then puts the new one in.
template void std::_Push_heap_by_index<TextRecord141af80*, TextRecord141af80, TextOrder141a1e0>(
    TextRecord141af80*, std::ptrdiff_t, std::ptrdiff_t, TextRecord141af80&&, TextOrder141a1e0);
