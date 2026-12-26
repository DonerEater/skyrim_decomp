// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0xe003e0 Format_e003e0::Functione003e0
#include "FreeFunction_e003e0.h"

// Updates the font list string, releases any cached font handle if the name changed, and updates presence flags.
void Format_e003e0::Functione003e0(const char* a_str, std::size_t a_len)
{
    if (a_len == ~std::size_t(0)) {
        a_len = std::strlen(a_str);
    }
    if (IsFontHandleSet()) {
        if (fontList.GetSize() != a_len || CompareNoCase_e003e0(fontList.ToCStr(), a_str, a_len) != 0) {
            if (sub30 != nullptr) {
                ReleaseSub_e003e0(sub30);
            }
            sub30 = nullptr;
            flags42 &= static_cast<std::uint16_t>(~0x0800u);
        }
    }
    fontList.Clear();
    fontList.AssignString(a_str, a_len);
    flags42 |= 0x0004u;
    if (std::strchr(fontList.ToCStr(), ',') == nullptr) {
        flags42 |= 0x1000u;
    } else {
        flags42 &= static_cast<std::uint16_t>(~0x1000u);
    }
}
