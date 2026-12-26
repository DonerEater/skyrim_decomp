// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the record and its defaulted move follow TextRecord13ce6a0 of unmapped/support/TextRecord13f24a0.h of pull request 4172 at 718529bc42, and its text type follows MovedText of unmapped/support/MovedText.h there; the instantiation follows TextRecord139e940_139f0e0.cpp of pull request 4148 at 45c50e6b17 (both same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13cec10 std::allocator<TextRecord13cec10>::construct<TextRecord13cec10, TextRecord13cec10>(TextRecord13cec10*, TextRecord13cec10&&)
// CI hash: 0x13cec10 ??$construct@VTextRecord13cec10@@V1@@?$allocator@VTextRecord13cec10@@@std@@QEAAXQEAVTextRecord13cec10@@$$QEAV2@@Z
// ShortString32: GUESS(low)
// Adapted bodies: the defaulted move of the record and the move constructor of MovedText13cec10, from TextRecord13ce6a0 and MovedText of pull request 4172 at 718529bc42 (same contributor, CC0-1.0); construct is the standard library's.
// Names as labelled in the header.
#include "TextRecord13cec10.h"

using ShortString32 = MovedText13cec10<0x32, kSilentGrowth13cec10>::String;

// The image has these moves as functions of their own. guess: the first is the move of the string itself, as it contains its append.
extern template ShortString32::FixedString(ShortString32&&) noexcept;                                // callee at 0x13cede0
extern template MovedText13cec10<0x24>::MovedText13cec10(MovedText13cec10<0x24>&&) noexcept;  // callee at 0x137c3c0

// Moves a record into new room.
template void TextRecordAllocator13cec10::construct<TextRecord13cec10, TextRecord13cec10>(TextRecord13cec10* const, TextRecord13cec10&&);
