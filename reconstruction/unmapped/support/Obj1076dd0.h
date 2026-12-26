// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Obj1076dd0, Scale1076dd0, Reset, scale, unk members: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A factor and a value that start again together.
struct Scale1076dd0
{
    void Reset()
    {
        scale = 1.0f;
        unk08 = 0;
    }

    float         scale;  // 00
    std::uint32_t unk04;  // 04
    std::uint32_t unk08;  // 08
};

class Obj1076dd0
{
public:
    void Reset();  // compared: 0x1076dd0

    std::uint8_t  unk000[0x24C];  // 000
    std::uint32_t unk24C;         // 24C
    std::uint8_t  unk250[0x20];   // 250
    bool          unk270;         // 270
    std::uint8_t  unk271[0x1B];   // 271
    std::uint32_t unk28C;         // 28C
    std::uint8_t  unk290[0x20];   // 290
    bool          unk2B0;         // 2B0
    std::uint8_t  unk2B1[0x1B];   // 2B1
    std::uint32_t unk2CC;         // 2CC
    std::uint8_t  unk2D0[0x68];   // 2D0
    Scale1076dd0  scale;          // 338
    std::uint8_t  unk344[0x3E];   // 344
    bool          unk382;         // 382
    std::uint8_t  unk383[0xD];    // 383
    bool          unk390;         // 390
    std::uint8_t  unk391[0x5];    // 391
    bool          unk396;         // 396
};
static_assert(offsetof(Obj1076dd0, scale) == 0x338, "Obj1076dd0::scale offset");
static_assert(offsetof(Obj1076dd0, unk396) == 0x396, "Obj1076dd0::unk396 offset");
