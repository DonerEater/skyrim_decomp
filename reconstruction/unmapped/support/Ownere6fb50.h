// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Entrye6fb50, Parte6fb50, Ownere6fb50: GUESS(low) STANDIN
// unk00, unk08, unkE8, Functione6fb50, a_index, unk58: GUESS(low)
#pragma once

#include <cstdint>

struct Entrye6fb50
{
    void* unk00;  // 00
    std::uint8_t unk08[0x20];  // 08
};

class Parte6fb50
{
public:
    std::uint8_t unk00[0xE8];  // 00
    Entrye6fb50 unkE8[1];  // E8; the length is unknown
};

class Ownere6fb50
{
public:
    void* Functione6fb50(std::uint32_t a_index) const;

    std::uint8_t unk00[0x58];  // 00
    Parte6fb50* unk58;  // 58
};
