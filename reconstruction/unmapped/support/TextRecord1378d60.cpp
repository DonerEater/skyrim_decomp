// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the text follows RecordText1364860 of unmapped/support/RecordText1364860.h and the list MovableVector1390360 of unmapped/support/MovableVector1390360.h, both of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0), over the merged FixedString_1349f30.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1378d60 TextRecord1378d60::operator=(TextRecord1378d60&&)
// CI hash: 0x1378d60 ??4TextRecord1378d60@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: the moves of RecordText1364860, and clear, local and the move of MovableVector1390360, from the units of the same names in open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); its clear and local come from the merged unmapped/support/FixedVector_139e5c0.h
// Names as labelled in the header.
#include "TextRecord1378d60.h"

// Takes over the text and the list, giving up the ones held so far.
TextRecord1378d60& TextRecord1378d60::operator=(TextRecord1378d60&& a_other) noexcept = default;
