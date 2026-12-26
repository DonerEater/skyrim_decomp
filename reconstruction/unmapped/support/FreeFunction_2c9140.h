// Source exposure: mixed (community declarations; names declared in merged units; names and structure of the sibling decompilation momusdigital/f4_decomp@ac7151ed; bsmain/TES.h, labelled there; skyrim_shared/extradata/ExtraDataList_163470.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function2c9140: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// TES, TES::GetWorldSpace, TES::interiorCell: from bsmain/TES.h, labelled there
// TESWorldSpace, TESWorldSpace::CellAtCoordinates: STANDIN GUESS(low); as declared in skyrim_shared/world/TESWorldSpace.h, which cannot be included beside bsmain/TES.h
// NiPoint3: from bsmain/TES.h (through its includes), labelled there
// ExtraDataList, ExtraDataList::Function16e590, SeenData: from skyrim_shared/extradata/ExtraDataList_163470.h, labelled there
// g_tes32303b8: GUESS(low); the name the merged unit bsmain/TES_1a2520.h gives this global
// TESObjectCELL: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the code uses is declared
// Function2c8fe0, Function666370, Function666720, FloorToWhole, CellCoordinate, flags, extraList, unk00, unk42, value, whole, truncated, a_seen, a_x, a_y, a_flag, a_position, a_interior: GUESS(low)
// count, interior, worldSpace, cellX, cellY, x, y, centerMask, northMask, crossesNorth, eastMask, crossesEast, cornerMask, centerCell, northCell, eastCell, cornerCell, position: GUESS(low)
#pragma once

#include "../../bsmain/TES.h"
#include "../../skyrim_shared/extradata/ExtraDataList_163470.h"

#include <cstdint>

extern TES* g_tes32303b8;  // the global TES object

class TESObjectCELL;

// Partial view of TESWorldSpace: the cell lookup.
class TESWorldSpace
{
public:
    TESObjectCELL* CellAtCoordinates(std::int32_t a_x, std::int32_t a_y) const;  // compared callee: 0x1b4b50
};

// Partial view of TESObjectCELL: the flags, the extra data list and the seen data of an interior square.
class TESObjectCELL
{
public:
    SeenData* Function2c8fe0(std::uint8_t a_x, std::uint8_t a_y, bool a_flag);  // not reconstructed here: 0x2c8fe0

    std::uint8_t  unk00[0x40];  // 00
    std::uint16_t flags;        // 40
    std::uint8_t  unk42[0x6];   // 42
    ExtraDataList extraList;    // 48
};

// guess: whether the square x, y of the seen data is seen; not reconstructed here.
bool Function666370(SeenData* a_seen, std::uint32_t a_x, std::uint32_t a_y);
// guess: the square of the position inside its cell; not reconstructed here.
void Function666720(const NiPoint3* a_position, bool a_interior, std::uint32_t* a_x, std::uint32_t* a_y);

// The position rounded down to a whole number.
inline float FloorToWhole(float value)
{
    int truncated = static_cast<int>(value);
    float whole = static_cast<float>(truncated);
    return value - whole >= 0.0f ? whole : whole - 1.0f;
}

// The exterior cell coordinate of a world coordinate, 4096 units per cell.
inline int CellCoordinate(float value)
{
    return static_cast<int>(FloorToWhole(value)) >> 12;
}

// Counts which of the map square holding the position and its three neighbours towards higher x and y are seen.
// A square of an exterior cell flagged so counts as seen. Returns 0 without an interior cell or a world space.
std::uint32_t Function2c9140(const NiPoint3* position);
