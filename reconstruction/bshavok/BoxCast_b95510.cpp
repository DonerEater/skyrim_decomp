// Source exposure: mixed (the body in hkpmoppearlyexitobbvirtualmachine.cpp of the sibling cited in the .cpp; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BoxCast_b95510::Run.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/havok/physics/internal/collide/mopp/machine/hkpmoppearlyexitobbvirtualmachine.cpp:24
// Adapted bodies: BoxCast_b95510::Run.
// 0xb95510 BoxCast_b95510::Run
// CI hash: 0xb95510 ?Run@BoxCast_b95510@@QEAA?AUFlag_b95510@@PEBUBoxCastInput_b95510@@PEBX11@Z
#include "BoxCast_b95510.h"

// Initialises on first use, prepares the query, walks the tree and returns the hit flag.
Flag_b95510 BoxCast_b95510::Run(const BoxCastInput_b95510* a_input, const void* a_second, const void* a_first,
    const void* a_third)
{
    if (!gReady_32654f9) {
        InitReady_c28270(&gReady_32654f9);
        if (!gReady_32654f9)
            return false;
    }
    input = a_input;
    const void* shape = a_input->shape;
    BoxQuery_b95510 query;
    Prepare(a_first, a_second, a_third, &query);
    query.unk44 = 0;
    hit = false;
    Walk(&query, shape);
    return hit;
}
