// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the text follows RecordText1364860 of unmapped/support/RecordText1364860.h and the list MovableVector1390360 of unmapped/support/MovableVector1390360.h, both of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0), over the merged FixedString_1349f30.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13fb1e0 TextRecord13fb1e0::TextRecord13fb1e0(TextRecord13fb1e0&&)
// CI hash: 0x13fb1e0 ??0TextRecord13fb1e0@@QEAA@$$QEAV0@@Z
// Adapted bodies: the defaulted move, from TextRecord1416050 of unmapped/support/TextRecord1416050.h of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0); the moves of the members as named in the header
// Names as labelled in the header.
#include "TextRecord13fb1e0.h"

// The image has these moves as functions of their own, at 0x13f9910, 0x13f9700 and 0x13fa300.
extern template RecordText1364860<0x40, kNoGrowthReport1364860>::RecordText1364860(RecordText1364860<0x40, kNoGrowthReport1364860>&&) noexcept;
extern template RecordText1364860<0x100, kNoGrowthReport1364860>::RecordText1364860(RecordText1364860<0x100, kNoGrowthReport1364860>&&) noexcept;
extern template Numbers13fb1e0::MovableVector1390360(Numbers13fb1e0&&) noexcept;

// Takes over the texts and the lists.
TextRecord13fb1e0::TextRecord13fb1e0(TextRecord13fb1e0&& a_other) noexcept = default;
