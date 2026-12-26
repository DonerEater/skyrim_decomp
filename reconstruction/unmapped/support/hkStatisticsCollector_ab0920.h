// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkStatisticsCollector: EXE_RTTI STANDIN; partial
// a_value, unk08, unk0A, unk0C, unk18, unk20: GUESS(low)
#pragma once

#include <cstdint>

class hkStatisticsCollector
{
public:
    hkStatisticsCollector(void* a_value);
    virtual ~hkStatisticsCollector();  // 00

    std::uint16_t unk08;  // 08
    std::uint16_t unk0A;  // 0A
    std::uint8_t unk0C[0xC];  // 0C
    void* unk18;  // 18
    bool unk20;  // 20
};
