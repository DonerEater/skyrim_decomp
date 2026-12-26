// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objf60860, unk00, value, unk14, unk18, unk1C, unk20, unk24, unk28, unk2C, unk2E, unk30, unk38, unk40, unk48, unk4C, unk50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/Unlockef8a30.h"

// The element of several arrays; what it stands for is not known.
struct Objf60860
{
    Objf60860();  // compared: 0xf60860

    std::uint32_t unk00;  // 00; the constructor leaves it as it is
    Valueef8a30   value;  // 04
    std::uint32_t unk14;  // 14
    std::uint32_t unk18;  // 18
    std::uint32_t unk1C;  // 1C
    std::uint32_t unk20;  // 20
    std::uint32_t unk24;  // 24
    std::uint32_t unk28;  // 28
    std::uint16_t unk2C;  // 2C
    std::uint8_t  unk2E;  // 2E
    void*         unk30;  // 30
    void*         unk38;  // 38
    void*         unk40;  // 40
    std::uint32_t unk48;  // 48
    std::uint32_t unk4C;  // 4C
    std::uint32_t unk50;  // 50
};
static_assert(offsetof(Objf60860, value) == 0x4, "value offset");
static_assert(offsetof(Objf60860, unk50) == 0x50, "unk50 offset");
