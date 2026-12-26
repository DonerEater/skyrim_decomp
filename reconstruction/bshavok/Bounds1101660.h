// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Bounds1101660::Validate.
// Bounds1101660: GUESS(low); own name, the address is in it
// Bounds1101660::Validate: GUESS(low); own name, after what the body does
// minimum, maximum, pbValid, value, axis: GUESS(low); own names after the use
#pragma once

// Two corners of an axis-aligned box, four floats each.
struct Bounds1101660
{
    float minimum[4];
    float maximum[4];
    char* Validate(char* pbValid);
};
