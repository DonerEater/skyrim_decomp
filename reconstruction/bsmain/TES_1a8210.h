// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: written from the pinned image listing after the merged unit bsmain/TES_1a82b0, whose stand-ins and loop this unit follows.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the grid loop of TES::Function1a82b0 (bsmain/TES_1a82b0.cpp of this repository)
// TES, TES::gridCells, TES::worldSpace, GridCellArray, GridCellArray::Get, TESObjectCELL, TESObjectCELL::UpdateGrassFade, TESWorldSpace: CRASHLOGGER_PDB(59818@2026.10.24)
// TES, GridCellArray, TESObjectCELL, TESWorldSpace: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); only what the compared code uses is declared
// TESDataHandler, TESObjectCELL::cellState, TESObjectCELL::CellState, TESObjectCELL::CellState::kAttached: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::Function1a8210, TESWorldSpace::Function30db20, g_dataHandler219ded8, g_gridsToLoad2079eb0, unk00, unk40, unk80, a_column, a_row, gridX, gridY, cell: GUESS(low); the callee and global names are those of the merged unit bsmain/TES_1a82b0.h
#pragma once

#include <cstddef>
#include <cstdint>

class TESDataHandler;

// presumably set once the game data has loaded
extern TESDataHandler* g_dataHandler219ded8;

// the width of the loaded grid
extern std::uint32_t g_gridsToLoad2079eb0;

class TESObjectCELL
{
public:
    enum class CellState : std::uint8_t
    {
        kAttached = 7
    };

    void UpdateGrassFade();  // callee at 0x2cb300, not compared here

    void*         unk00[0x8];  // 00
    std::uint32_t unk40;       // 40
    CellState     cellState;   // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "cellState offset");

class GridCellArray
{
public:
    // The cell slot at a grid position.
    TESObjectCELL** Get(std::uint32_t a_column, std::uint32_t a_row) const;  // compared callee: 0x227120
};

class TESWorldSpace
{
public:
    void* Function30db20();  // compared callee: 0x30db20
};

class TES
{
public:
    void Function1a8210();  // compared: 0x1a8210

    void*          unk00[0xF];     // 00
    GridCellArray* gridCells;      // 78
    void*          unk80[0x19];    // 80
    TESWorldSpace* worldSpace;     // 148
};
static_assert(offsetof(TES, gridCells) == 0x78, "gridCells offset");
static_assert(offsetof(TES, worldSpace) == 0x148, "worldSpace offset");
