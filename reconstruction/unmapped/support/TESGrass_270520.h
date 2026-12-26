// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; symbol-file names; the pinned image listing; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESGrass, TESGrass::Load, GRASS_DATA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); with the members of both
// GRASS_DATA::Clear, GRASS_DATA::SwapEndian: GUESS(low)
#pragma once
#include "unmapped/support/TESGlobal_3409a0.h"

#include <cstring>

class TESGrass : public TESBoundObject, public TESModel
{
public:
    struct GRASS_DATA
    {
        void Clear() { std::memset(this, 0, sizeof(*this)); }

        void SwapEndian()
        {
            SwapEndian16(&distanceFromWaterLevel);
            SwapEndian32(&underwater);
            SwapEndian32(&positionRange);
            SwapEndian32(&heightRange);
            SwapEndian32(&colorRange);
            SwapEndian32(&wavePeriod);
        }

        std::int8_t density;                   // 00
        std::int8_t minSlopeDegrees;           // 01
        std::int8_t maxSlopeDegrees;           // 02
        std::uint8_t pad03;                    // 03
        std::uint16_t distanceFromWaterLevel;  // 04
        std::uint16_t pad06;                   // 06
        std::uint32_t underwater;              // 08
        float positionRange;                   // 0C
        float heightRange;                     // 10
        float colorRange;                      // 14
        float wavePeriod;                      // 18
        std::uint8_t flags;                    // 1C
        std::uint8_t pad1D[3];                 // 1D
    };

    bool Load(TESFile* a_mod) override;  // 06
    // The class adds virtual functions of its own, which this unit does not use.

    GRASS_DATA data;  // 58
};
static_assert(offsetof(TESGrass, data) == 0x58, "TESGrass::data offset");
static_assert(sizeof(TESGrass) == 0x78, "TESGrass size");
