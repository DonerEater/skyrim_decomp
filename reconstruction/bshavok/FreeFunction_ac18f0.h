// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// PointerMapac18f0, PointerMapac18f0::Functionaa6960, Functionac18f0, a_key, a_missing, a_object, a_map: GUESS(low) STANDIN; merged callers of 0xaa6960 pass and return pointers, here the value is a number
#pragma once

#include <cstdint>

// A map from addresses to numbers.
class PointerMapac18f0
{
public:
    // Presumably looks an address up and returns the second argument when it is not there.
    std::int64_t Functionaa6960(const void* a_key, std::int64_t a_missing) const;  // callee at 0xaa6960
};

std::int32_t Functionac18f0(const void* const* a_object, const PointerMapac18f0* a_map);  // compared: 0xac18f0
