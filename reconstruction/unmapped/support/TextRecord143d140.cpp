// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the record with its defaulted move follows TextRecord13f24a0 of unmapped/support/TextRecord13f24a0.h of the open pull request 4172 (commit 718529bc42, same contributor, CC0-1.0), over the text in TextRecord1378d60.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x143d140 TextRecord143d140::TextRecord143d140(TextRecord143d140&&)
// CI hash: 0x143d140 ??0TextRecord143d140@@QEAA@$$QEAV0@@Z
// Adapted bodies: the defaulted move, from TextRecord13f24a0 of pull request 4172 at 718529bc42 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord143d140.h"

// The image has this move as a function of its own, at 0x137c470.
extern template RecordText1364860<0x40>::RecordText1364860(RecordText1364860<0x40>&&) noexcept;

// Takes over the five texts and the two values that may be absent, and copies the rest.
TextRecord143d140::TextRecord143d140(TextRecord143d140&& a_other) noexcept = default;
