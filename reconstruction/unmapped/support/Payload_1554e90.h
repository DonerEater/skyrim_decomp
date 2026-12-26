// Source exposure: mixed (this project's unit for 0x10624b0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Payload_1554e90: GUESS(low) STANDIN
// a_rhs, value08, value0C, value10, value14, value18: GUESS(low)
// ResourceRef10624b0, resource: from the included headers, labelled there
#pragma once

#include "Payload10624b0.h"

#include <cstdint>

// Values that go with a shared resource.
struct Payload_1554e90
{
    Payload_1554e90(const Payload_1554e90& a_rhs);  // compared: 0x1554e90

    ResourceRef10624b0 resource;  // 00
    std::uint32_t      value08;   // 08
    std::uint32_t      value0C;   // 0C
    std::uint32_t      value10;   // 10
    std::uint32_t      value14;   // 14
    bool               value18;   // 18
};
