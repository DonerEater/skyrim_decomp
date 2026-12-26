// Source exposure: mixed (the body in hkpmoppearlyexitobbvirtualmachine.cpp of the sibling cited in the .cpp; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BoxCast_b95510::Run.
// gReady_32654f9, InitReady_c28270, Flag_b95510, value, BoxCastInput_b95510, unk00, shape: GUESS(low)
// BoxQuery_b95510, unk44, unk48, BoxCast_b95510, hit, input, Prepare, Walk, Run: GUESS(low)
// a_ready, a_value, a_first, a_second, a_third, a_query, a_shape, a_input, query: GUESS(low)
#pragma once

#include <stdint.h>

// Set once the module has been initialised.
extern char gReady_32654f9;

// Initialises the module and sets the flag.
void InitReady_c28270(char* a_ready);

// A one-byte result returned as a class.
struct Flag_b95510
{
    char value;  // 00

    // Stores the truth value.
    Flag_b95510(bool a_value) :
        value(static_cast<char>(a_value))
    {}
};

// The input of one cast.
struct BoxCastInput_b95510
{
    uint8_t unk00[0x20];
    const void* shape;  // 20
};

// The prepared query that walks the tree.
struct BoxQuery_b95510
{
    uint8_t unk00[0x44];
    uint32_t unk44;  // 44
    uint8_t unk48[8];
};

// The state of one cast against a tree.
struct BoxCast_b95510
{
    uint8_t unk00[0x50];
    Flag_b95510 hit;                   // 50
    const BoxCastInput_b95510* input;  // 58

    // Fills the query from the three arguments.
    void Prepare(const void* a_first, const void* a_second, const void* a_third, BoxQuery_b95510* a_query);

    // Walks the tree of the shape.
    void Walk(BoxQuery_b95510* a_query, const void* a_shape);

    // Initialises on first use, prepares the query, walks the tree and returns the hit flag.
    Flag_b95510 Run(const BoxCastInput_b95510* a_input, const void* a_second, const void* a_first, const void* a_third);
};
