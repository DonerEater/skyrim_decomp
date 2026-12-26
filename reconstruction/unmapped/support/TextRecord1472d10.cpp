// Source exposure: mixed (CrashLogger PDB names; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h; type names in the pinned image; the pinned image listing).
// Code origin: the defaulted constructor follows TextRecord139e940 of unmapped/support/TextRecord139e940.h of open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0), over the text in TextRecord1378d60.h and the merged FixedText of ServiceRequest.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1472d10 TextRecord1472d10::TextRecord1472d10(TextRecord1472d10&&)
// CI hash: 0x1472d10 ??0TextRecord1472d10@@QEAA@$$QEAV0@@Z
// Adapted bodies: the defaulted move constructor, from TextRecord139e940 of open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord1472d10.h"

// The program has this move as a function of its own, at 0x1452650; the merged unmapped/buffers/InlineText130c6e0.cpp compares it on its own text class.
extern template RecordText1364860<0x50>::RecordText1364860(RecordText1364860<0x50>&&) noexcept;

// Copies the plain values and takes over the texts.
TextRecord1472d10::TextRecord1472d10(TextRecord1472d10&& a_other) noexcept = default;
