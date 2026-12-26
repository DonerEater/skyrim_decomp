// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing; a sibling resemblance named below).
// Code origin: original reconstruction from the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140490000_3_o2.cpp:971 resembles Floor (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// TESForm, TESFile, TESWorldSpace: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShiftCellOffsets, a_shift, cellOffsets, WorldPoint, x, y, whole, ToCell, kCellShift, OFFSET_DATA, minCoords, maxCoords: GUESS(low)
// GetOffsetData, GetIndexForCellCoord: CRASHLOGGER_PDB(59818@2026.10.24)
// Floor: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include "declarations/TESForm.h"

struct WorldPoint
{
    float x;  // 0
    float y;  // 4
};
static_assert(sizeof(WorldPoint) == 0x8, "WorldPoint size");

struct OFFSET_DATA
{
    std::uint32_t* cellOffsets;  // 00
    WorldPoint     minCoords;    // 08
    WorldPoint     maxCoords;    // 10
};
static_assert(sizeof(OFFSET_DATA) == 0x18, "OFFSET_DATA size");

class TESWorldSpace : public TESForm
{
public:
    void ShiftCellOffsets(TESFile* a_file, std::int32_t a_shift);

    OFFSET_DATA* GetOffsetData(TESFile* a_file);                                            // callee at 0x313020
    std::int32_t GetIndexForCellCoord(TESFile* a_file, std::int32_t a_x, std::int32_t a_y);  // callee at 0x30cde0
};
