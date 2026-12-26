// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xca3f90 PackedBuffers_ca3f90::Resize
// Adapted bodies: none
#include "PackedBuffers_ca3f90.h"

// Resizes each typed buffer array according to its byte stride and the new item count.
void PackedBuffers_ca3f90::Resize(std::int32_t a_count)
{
    count = a_count;
    u8s.SetSize(static_cast<std::int32_t>(stride1 * static_cast<std::uint32_t>(a_count)));
    u16s.SetSize(static_cast<std::int32_t>((stride2 * static_cast<std::uint32_t>(a_count)) >> 1));
    u32sB.SetSize(static_cast<std::int32_t>((stride4B * static_cast<std::uint32_t>(a_count)) >> 2));
    u32sA.SetSize(static_cast<std::int32_t>((stride4A * static_cast<std::uint32_t>(a_count)) >> 2));
    vec16s.SetSize(static_cast<std::int32_t>((stride16 * static_cast<std::uint32_t>(a_count)) >> 4));
}
