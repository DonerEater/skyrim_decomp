// Source exposure: binary-analysis (pinned image listing only; no community or sibling source).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1498a40 Record_1498a40::Record_1498a40
// Adapted bodies: none
#include "FreeFunction_1498a40.h"

// Constructs a header record and initializes its trailing elements.
Record_1498a40::Record_1498a40(
    const FixedString_1498a40& a_name,
    std::uint32_t a_flags,
    std::uint32_t a_count,
    const Elem_1498a40* a_src)
    : RefCounted_1498a40()
    , NamedBase_1498a40(a_name)
    , flags10(a_flags)
    , count10(a_count)
{
    if (a_src != nullptr) {
        for (std::uint32_t i = 0; i < count10; ++i) {
            ::new (&Elements()[i]) Elem_1498a40(a_src[i]);
        }
    } else {
        for (std::uint32_t i = 0; i < count10; ++i) {
            ::new (&Elements()[i]) Elem_1498a40();
        }
    }
}
