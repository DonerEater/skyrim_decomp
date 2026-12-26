// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Process: CRASHLOGGER_PDB(59818@2026.10.24)
// LightningData1005cd0, LightningOutput1006000, LightningGeometry1005640, LightningInput1005cd0, BSProceduralLightningTasklet_ffe8f0: GUESS(low) STANDIN
// Function1006000, a_data, Function1005640, unk00, unk08, unk10, unk18, unk20, unk28, unk2A, unk2C, unk30, segments, capacity, unk4C, segmentCount, Function1005cd0, data, geometry, input, output, context: GUESS(low)
#pragma once

#include "bscore/AutoMemContext.h"
#include "gamebryo/nimain/NiPointer.h"

#include <cstdint>

class LightningData1005cd0;

class LightningOutput1006000
{
public:
    void Function1006000(LightningData1005cd0* a_data);
};

class LightningGeometry1005640 : public NiRefObject
{
};

class LightningData1005cd0
{
public:
    LightningGeometry1005640* Function1005640();

    std::uint64_t unk00;         // 00
    void* unk08;                 // 08
    void* unk10;                 // 10
    void* unk18;                 // 18
    void* unk20;                 // 20
    std::uint16_t unk28;         // 28
    std::uint16_t unk2A;         // 2A
    std::uint32_t unk2C;         // 2C
    std::uint64_t unk30[2];      // 30
    void* segments;              // 40
    std::uint32_t capacity;      // 48
    std::uint32_t unk4C;         // 4C
    std::uint32_t segmentCount;  // 50
};

class LightningInput1005cd0
{
public:
    bool Function1005cd0(LightningData1005cd0* a_data);

    void* unk00;  // 00
};

class BSProceduralLightningTasklet_ffe8f0
{
public:
    void Process();

    std::uint8_t unk00[0x28];                      // 00
    LightningData1005cd0 data;                     // 28
    NiPointer<LightningGeometry1005640> geometry;  // 80
    LightningInput1005cd0 input;                   // 88
    LightningOutput1006000 output;                 // 90
};
