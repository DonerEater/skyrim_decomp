// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: TextRecord13c24f0 follows unmapped/support/TextRecord13c24f0.h of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); the heap step is the compiler's standard template, the order is written from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13c17e0 std::_Push_heap_by_index
// CI hash: 0x13c17e0 ??$_Push_heap_by_index@PEAVTextRecord13c24f0@@V1@UTextOrder13c17e0@@@std@@YAXPEAVTextRecord13c24f0@@_J1$$QEAV1@UTextOrder13c17e0@@@Z
// Adapted bodies: the layout and the defaulted move of TextRecord13c24f0, from open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextOrder13c17e0.h"

// Moves the hole up while the record above it comes before the new one, then puts the new one in.
template void std::_Push_heap_by_index<TextRecord13c24f0*, TextRecord13c24f0, TextOrder13c17e0>(
    TextRecord13c24f0*, std::ptrdiff_t, std::ptrdiff_t, TextRecord13c24f0&&, TextOrder13c17e0);
