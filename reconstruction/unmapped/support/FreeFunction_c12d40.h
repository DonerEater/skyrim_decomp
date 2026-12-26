// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Functionc12d40: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// i, value: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// IntTarget_c12d40, IntSource_c12d40, IntArrayHolder_c12d40: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// count, data: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Calleec125b0, a_target, a_source, a_index, a_value, unk00: GUESS(low)
// holder: GUESS(low)
#pragma once

#include <cstdint>

// Holds the pointer to the values.
struct IntArrayHolder_c12d40
{
    int* data;  // 00
};

// Refers to the holder of the values.
struct IntSource_c12d40
{
    IntArrayHolder_c12d40* holder;  // 00
};

// The object the values are passed to; nothing reads unk00, which only keeps the offset.
struct IntTarget_c12d40
{
    std::uint64_t unk00;  // 00
    int           count;  // 08
};

void Calleec125b0(IntTarget_c12d40* a_target, int a_index, int a_value);  // callee at 0xc125b0, not reconstructed here

// For each index below the count, passes the index and its source value to the callee when the value is not negative.
void Functionc12d40(IntTarget_c12d40* a_target, IntSource_c12d40* a_source);
