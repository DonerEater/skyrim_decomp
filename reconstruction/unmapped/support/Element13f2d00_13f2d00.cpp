// Source exposure: mixed (type names in the pinned image; the pinned image listing and its exception data).
// Code origin: written from the pinned image listing; HookAllocator_13f2d00 and FixedVector_13f2d00 follow FixedVector13fa000 in the merged unmapped/support/FixedVector13fa000.h (CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x13f2d00 Element13f2d00_13f2d00::Element13f2d00_13f2d00
// CI hash: 0x13f2d00 ??0Element13f2d00_13f2d00@@QEAA@$$QEAU0@@Z
// Adapted bodies: HookAllocator_13f2d00 and FixedVector_13f2d00, from FixedVector13fa000 in unmapped/support/FixedVector13fa000.h (CC0-1.0).
#include "Element13f2d00_13f2d00.h"

// noinline: 0x13f2d00 calls this move at 0x137c470.
// noexcept: MovedText's move constructor is declared noexcept in MovedText.h.
extern template MovedText<0x40>::MovedText(MovedText<0x40>&&) noexcept;

// Moves the inner list, scalar fields, and two inline texts from a_other.
Element13f2d00_13f2d00::Element13f2d00_13f2d00(Element13f2d00_13f2d00&& a_other) = default;
