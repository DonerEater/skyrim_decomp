// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ContactPlane_10dddd0, IsInFrontOf, kPlane, position, normal, unk20, kind, a_other: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// guess: a point with a normal, or something else, as the kind says.
class ContactPlane_10dddd0
{
public:
    static constexpr std::int32_t kPlane = 1;

    bool IsInFrontOf(const ContactPlane_10dddd0& a_other) const;  // compared: 0x10dddd0

    __m128        position;  // 00
    __m128        normal;    // 10
    std::uint64_t unk20;     // 20
    std::int32_t  kind;      // 28
};
static_assert(offsetof(ContactPlane_10dddd0, kind) == 0x28, "ContactPlane_10dddd0::kind offset");
