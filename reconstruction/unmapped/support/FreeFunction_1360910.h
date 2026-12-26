// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Vector134fe40: from Vector134fe40.h, labelled there
// Element13fbdf0: from Element13fbdf0.h, labelled there
// Struct1360910, Function1360910, vec00, unk18, vec48, a_object: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "Element13fbdf0.h"
#include "Vector134fe40.h"

// Holds two allocator-backed arrays, the second containing Element13fbdf0 objects.
struct Struct1360910
{
    // noexcept: target 0x1360910 has a terminate state in unwind data covering the vector buffer releases.
    ~Struct1360910() noexcept {}

    Vector134fe40<std::uint64_t>  vec00;         // 00
    std::uint8_t                  unk18[0x30];   // 18
    Vector134fe40<Element13fbdf0> vec48;         // 48
};

// Destroys a Struct1360910 instance in place when non-null.
void Function1360910(Struct1360910* a_object);  // compared: 0x1360910
