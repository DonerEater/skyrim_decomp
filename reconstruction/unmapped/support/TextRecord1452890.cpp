// Source exposure: mixed (CrashLogger PDB names; type names in the pinned image; the pinned image listing).
// Code origin: the record with its defaulted move follows TextRecord1416050 of unmapped/support/TextRecord1416050.h of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0), over the text and the list in TextRecord13fb1e0.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x1452890 TextRecord1452890::TextRecord1452890(TextRecord1452890&&)
// CI hash: 0x1452890 ??0TextRecord1452890@@QEAA@$$QEAV0@@Z
// Adapted bodies: the defaulted move, from TextRecord1416050 of open pull request 4184 (commit 8d3b9660eb, same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord1452890.h"

// The image has these moves as functions of their own, at 0x14531e0, 0x1452650, 0x137c470, 0x14525a0, 0x144ad50 and 0x130c6e0.
extern template MovableVector1390360<Entry1452890, 2>::MovableVector1390360(MovableVector1390360<Entry1452890, 2>&&) noexcept;
extern template RecordText1364860<0x50>::RecordText1364860(RecordText1364860<0x50>&&) noexcept;
extern template RecordText1364860<0x40>::RecordText1364860(RecordText1364860<0x40>&&) noexcept;
extern template RecordText1364860<0x32>::RecordText1364860(RecordText1364860<0x32>&&) noexcept;
extern template RecordText1364860<0xC8>::RecordText1364860(RecordText1364860<0xC8>&&) noexcept;
extern template RecordText1364860<0x28>::RecordText1364860(RecordText1364860<0x28>&&) noexcept;
// So are these two steps of the last list's move, at 0x1456640 and 0x1456250.
extern template void MovableVector1390360<Item1452890, 8>::clear();
extern template void std::vector<Item1452890, bnet::impl::StdAllocator<Item1452890>>::_Tidy();

// Takes over the lists and the texts and copies the numbers.
TextRecord1452890::TextRecord1452890(TextRecord1452890&& a_other) noexcept = default;
