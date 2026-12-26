// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the classes and their defaulted moves follow TextRecord139e940 and FlaggedText13e5840 of unmapped/support/TextRecord139e940.h of the open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x13f24a0 TextRecord13f24a0::TextRecord13f24a0(TextRecord13f24a0&&)
// 0x13f29c0 TextRecord13f29c0::TextRecord13f29c0(TextRecord13f29c0&&)
// 0x13ce6a0 TextRecord13ce6a0::TextRecord13ce6a0(TextRecord13ce6a0&&)
// 0x1457c90 Item1459ab0::Item1459ab0(Item1459ab0&&)
// 0x13d10c0 NumberedText13d10c0::operator=(NumberedText13d10c0&&)
// CI hash: 0x13d10c0 ??4NumberedText13d10c0@@QEAAAEAV0@$$QEAV0@@Z
// 0x13e5aa0 FlaggedText13e5aa0::operator=(FlaggedText13e5aa0&&)
// CI hash: 0x13e5aa0 ??4FlaggedText13e5aa0@@QEAAAEAV0@$$QEAV0@@Z
// ShortString10, ShortString32: GUESS(low)
// Adapted bodies: the defaulted moves, from TextRecord139e940 of pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "TextRecord13f24a0.h"

using ShortString10 = MovedText<0x10, kSilentGrowth>::String;
using ShortString32 = MovedText<0x32, kSilentGrowth>::String;

// noinline: 0x13f24a0 calls this move at 0x13f9910
extern template MovedText<0x40, kSilentGrowth>::MovedText(MovedText<0x40, kSilentGrowth>&&) noexcept;
// noinline: 0x13f24a0 calls this move at 0x13f9860
extern template MovedText<0x28, kSilentGrowth>::MovedText(MovedText<0x28, kSilentGrowth>&&) noexcept;
// noinline: 0x13ce6a0 calls this move at 0x137c3c0
extern template MovedText<0x24>::MovedText(MovedText<0x24>&&) noexcept;
// guess: the next two are the moves of the string itself, as they contain its append.
// noinline: 0x13f29c0 calls this move at 0x13f9a70
extern template ShortString10::FixedString(ShortString10&&) noexcept;
// noinline: 0x13ce6a0 calls this move at 0x13cede0
extern template ShortString32::FixedString(ShortString32&&) noexcept;

// Takes over the three texts and copies the two numbers.
TextRecord13f24a0::TextRecord13f24a0(TextRecord13f24a0&& a_other) = default;

// Takes over the three texts and copies the number between them.
TextRecord13f29c0::TextRecord13f29c0(TextRecord13f29c0&& a_other) = default;

// Copies the numbers and moves the texts and the parts, in the order of the members.
TextRecord13ce6a0::TextRecord13ce6a0(TextRecord13ce6a0&& a_other) = default;

// Takes over the text and the object.
Item1459ab0::Item1459ab0(Item1459ab0&& a_other) = default;

// Copies the two numbers and takes over the text, giving up the one held so far.
NumberedText13d10c0& NumberedText13d10c0::operator=(NumberedText13d10c0&& a_other) noexcept = default;

// Takes over the text, giving up the one held so far, and copies the two bytes.
FlaggedText13e5aa0& FlaggedText13e5aa0::operator=(FlaggedText13e5aa0&& a_other) noexcept = default;
