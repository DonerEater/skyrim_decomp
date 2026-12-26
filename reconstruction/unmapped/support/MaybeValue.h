// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MaybeValue, value, hasValue, a_other: GUESS(low) STANDIN; the image shows a value followed by a flag that tells whether it is there
// Adapted bodies: none.
#pragma once

// A value that may be missing. Moving it takes the value away from the other one.
template <class T>
class MaybeValue
{
public:
    // The value itself is not set.
    MaybeValue() = default;

    MaybeValue(MaybeValue&& a_other) :
        hasValue(a_other.hasValue)
    {
        if (a_other.hasValue)
        {
            value = a_other.value;
            a_other.hasValue = false;
        }
    }

    T    value;             // 00
    bool hasValue = false;  // 08 for an 8-byte value
};
