// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0x30cef0 TESWorldSpace::ShiftCellOffsets
// CI hash: 0x30cef0 ?ShiftCellOffsets@TESWorldSpace@@QEAAXPEAVTESFile@@H@Z
// Adapted bodies: none.
#include "TESWorldSpace_30cef0.h"

constexpr std::int32_t kCellShift = 12;  // a cell is 4096 units wide

// Rounds down to a whole number.
inline float Floor(float a_value)
{
    const float whole = static_cast<float>(static_cast<std::int32_t>(a_value));
    return a_value - whole >= 0.0f ? whole : whole - 1.0f;
}

// Gives the number of the cell that a world position lies in.
inline std::int32_t ToCell(float a_position)
{
    return static_cast<std::int32_t>(Floor(a_position)) >> kCellShift;
}

// Moves the stored file offsets of all cells between the corners of the world space; a cell without an offset stays so.
void TESWorldSpace::ShiftCellOffsets(TESFile* a_file, std::int32_t a_shift)
{
    OFFSET_DATA* offsets = GetOffsetData(a_file);
    if (offsets && offsets->cellOffsets && a_shift != 0) {
        const std::int32_t minX = ToCell(offsets->minCoords.x);
        const std::int32_t minY = ToCell(offsets->minCoords.y);
        const std::int32_t maxX = ToCell(offsets->maxCoords.x);
        const std::int32_t maxY = ToCell(offsets->maxCoords.y);
        for (std::int32_t x = minX; x <= maxX; ++x) {
            for (std::int32_t y = minY; y <= maxY; ++y) {
                const std::int32_t index = GetIndexForCellCoord(a_file, x, y);
                if (index >= 0 && offsets->cellOffsets[index] != 0) {
                    offsets->cellOffsets[index] += a_shift;
                }
            }
        }
    }
}
