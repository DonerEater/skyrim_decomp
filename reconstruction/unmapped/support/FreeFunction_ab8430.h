// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionab8430.
// stream, written, result: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// sink, buffer, count: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// Stream_ab8430: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// unk00, Unk_00 to Unk_05, Functionab8430: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// Sink_ab8430: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, with an address added here; the slot it is called through is read from the pinned image, where it differs from the sibling
#pragma once

#include <cstdint>

// What the code uses of Sink: its table up to the last slot that is called.
class Sink_ab8430
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual int Unk_05(void* buffer, int count);  // 05
};

// What the code uses of Stream: sink; the unknown members only keep the places.
struct Stream_ab8430
{
    std::uint64_t unk00[2];  // 00
    Sink_ab8430*  sink;      // 10
};

// Calls Unk_05 of the stream's sink on what is left of the buffer until count is reached, adding up the results, and returns the sum early when a call gives 0; otherwise returns count, also without any call when count is 0 or less.
int Functionab8430(Stream_ab8430* stream, void* buffer, int count);
