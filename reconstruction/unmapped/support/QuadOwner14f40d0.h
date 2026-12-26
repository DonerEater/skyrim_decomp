// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers and other sibling game-code names through the included headers; Fallout 4 PDB names through the included headers).
// Code origin: original, from the pinned image listing; the declarations and the steps follow the merged FreeFunction_152f520.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142810000_9_f4.cpp:99
// Adapted bodies: none in this header; the .cpp has the adapted body.
// QuadOwner14f40d0, QuadOwner14f40d0::InitQuad, unk00, quad: GUESS(low) STANDIN; nothing in the program refers to the function, so its class is not known
// CreateTriShape, QuadShape152f520: declared in the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_152f520.h"

class QuadOwner14f40d0
{
public:
    // Creates the quad.
    void InitQuad();  // compared: 0x14f40d0

    std::uint8_t                unk00[0x48];  // 00
    NiPointer<QuadShape152f520> quad;         // 48
};
static_assert(offsetof(QuadOwner14f40d0, quad) == 0x48, "QuadOwner14f40d0::quad offset");
