// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: the class and its defaulted move follow TextRecord139e940 of unmapped/support/TextRecord139e940.h of the open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0); members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// 0x137ce20 Part137ce20::Part137ce20(Part137ce20&&)
// Adapted bodies: the defaulted move, from TextRecord139e940 of pull request 4148 at 45c50e6b17 (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "Part137ce20.h"

// noinline: 0x137ce20 calls this move at 0x137c310
extern template MovedText<0x20>::MovedText(MovedText<0x20>&&) noexcept;
// noinline: 0x137ce20 calls this move at 0x137c520
extern template MovedText<0x80>::MovedText(MovedText<0x80>&&) noexcept;
// noinline: 0x137ce20 calls this move at 0x137c470
extern template MovedText<0x40>::MovedText(MovedText<0x40>&&) noexcept;

// Takes over the four texts and copies the number.
Part137ce20::Part137ce20(Part137ce20&& a_other) noexcept = default;
