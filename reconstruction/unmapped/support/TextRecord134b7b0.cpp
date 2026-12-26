// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the record with its defaulted move follows TextRecord13f24a0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0), over the text in TextRecord1378d60.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x134b7b0 TextRecord134b7b0::operator=(TextRecord134b7b0&&)
// CI hash: 0x134b7b0 ??4TextRecord134b7b0@@QEAAAEAV0@$$QEAV0@@Z
// Adapted bodies: the defaulted move, from TextRecord13f24a0 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord134b7b0.h"

// The image has this assignment as a function of its own, at 0x134b6e0.
extern template RecordText1364860<0x28>& RecordText1364860<0x28>::operator=(RecordText1364860<0x28>&&) noexcept;

// Takes over the five texts, giving up the ones held so far, and copies the values.
TextRecord134b7b0& TextRecord134b7b0::operator=(TextRecord134b7b0&& a_other) noexcept = default;
