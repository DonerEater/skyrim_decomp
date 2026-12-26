// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; bsmain/TES.h, skyrim_shared/world/TESWorldSpace_30db60.h and bsscript/Actor_6abc00.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function659be0: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// PlayerView_659be0: STANDIN GUESS(low); partial view of PlayerCharacter, only what the code uses is declared
// CellView_659be0: STANDIN GUESS(low); partial view of TESObjectCELL, only what the code uses is declared
// g_tes32303b8: GUESS(low); as repository unit 0x1a2520 names it
// GuardGlobal_323042c: GUESS(low); as repository unit 0x35fb40 names it
// g_number20d6630, g_number20b5e90, g_number20d6634, g_number20b5ea8, g_number20d6638, g_number20b5ec0, g_number20b5ed8, g_number20b5ef0, g_number20b5f08, g_number20b5f20, g_number20b5f38, g_number20b5f50, player, parentCell, cellFlags, unk00, kInterior_659be0: GUESS(low)
// TES, TES::GetWorldSpace: from bsmain/TES.h, labelled there
// TESWorldSpace, TESWorldSpace::GetParentForData: from skyrim_shared/world/TESWorldSpace_30db60.h, labelled there
// g_player3230778, PlayerCharacter: from bsscript/Actor_6abc00.h, labelled there
#pragma once

#include "../../bsmain/TES.h"
#include "../../bsscript/Actor_6abc00.h"
#include "../../skyrim_shared/world/TESWorldSpace_30db60.h"

#include <cstdint>

// Mask of the interior bit in the cell flags.
constexpr std::uint8_t kInterior_659be0 = 0x1;

// What the code uses of a cell: its flags.
struct CellView_659be0
{
    std::uint64_t unk00[8];   // 00
    std::uint8_t  cellFlags;  // 40
};

// What the code uses of the player: the parent cell.
struct PlayerView_659be0
{
    std::uint64_t    unk00[12];   // 00
    CellView_659be0* parentCell;  // 60
};

extern TES*          g_tes32303b8;         // address 0x32303b8
extern std::uint32_t GuardGlobal_323042c;  // address 0x323042c
extern float         g_number20b5e90;      // address 0x20b5e90
extern float         g_number20b5ea8;      // address 0x20b5ea8
extern float         g_number20b5ec0;      // address 0x20b5ec0
extern float         g_number20b5ed8;      // address 0x20b5ed8
extern float         g_number20b5ef0;      // address 0x20b5ef0
extern float         g_number20b5f08;      // address 0x20b5f08
extern float         g_number20b5f20;      // address 0x20b5f20
extern float         g_number20b5f38;      // address 0x20b5f38
extern float         g_number20b5f50;      // address 0x20b5f50
extern float         g_number20d6630;      // address 0x20d6630
extern float         g_number20d6634;      // address 0x20d6634
extern float         g_number20d6638;      // address 0x20d6638

// Sets three numbers: to one set while the guard counter is not zero, to a second when the world space has a parent for data index 1,
// to a third when the player stands in an interior cell, and otherwise each to 1.
void Function659be0();
