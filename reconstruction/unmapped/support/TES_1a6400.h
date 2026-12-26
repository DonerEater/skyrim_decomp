// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the CrashLogger PDB for GetOrCreateCell; the pinned image listing; bsmain/TES_1a2520.h, skyrim/controls/TESDataHandler_1bb4e0.h and skyrim_shared/world/GridCellArray_226c40.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// sGridSize, sStartX, sStartY, sX, sY: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TES_1a6400::InitModelsToLoad, MODEL_COUNT_TYPE_1a6400, MODEL_COUNT_ATTACHED_1a6400, MODEL_COUNT_GRID_1a6400, aeType: GUESS(low); the body is adapted from the file named in the .cpp
// TES_1a6400: GUESS(low) STANDIN; partial view of TES (bsmain/TES_1a2520.h), which lacks this method
// GetOrCreateCell: CRASHLOGGER_PDB(59818@2026.10.24); as other repository units declare it
// TESWorldSpace_1a6400: GUESS(low) STANDIN; partial view of TESWorldSpace, only the one call that is used
// cellX, cellY: GUESS(low)
// TESDataHandler, TESWorldSpace, CreateCellAt: from skyrim/controls/TESDataHandler_1bb4e0.h, labelled there
// gridCells, currentGridX, currentGridY, worldSpace, unk00, unk80, unkB8: GUESS(low)
// g_gridsToLoad2079eb0, g_dataHandler219ded8: from bsmain/TES_1a2520.h, labelled there
// GridCellArray, GetCellSlot, IsCellAttached, TESObjectCELL: from skyrim_shared/world/GridCellArray_226c40.h, labelled there
#pragma once

#include "../../bsmain/TES_1a2520.h"
#include "../../skyrim/controls/TESDataHandler_1bb4e0.h"
#include "../../skyrim_shared/world/GridCellArray_226c40.h"
#include <cstddef>
#include <cstdint>

// A world space: the call that loads the cell at given coordinates.
class TESWorldSpace_1a6400 : public TESWorldSpace
{
public:
    // Not reconstructed here; guess: returns the cell at the coordinates, loading it when it can.
    TESObjectCELL* GetOrCreateCell(std::int32_t cellX, std::int32_t cellY);
};

enum MODEL_COUNT_TYPE_1a6400
{
    MODEL_COUNT_ATTACHED_1a6400,
    MODEL_COUNT_GRID_1a6400
};

// What the code uses of the TES object; the unknown members only keep the places.
class TES_1a6400
{
public:
    void InitModelsToLoad(MODEL_COUNT_TYPE_1a6400 aeType);

    std::uint8_t unk00[0x78];            // 00
    GridCellArray* gridCells;            // 78
    std::uint8_t unk80[0x30];            // 80
    std::int32_t currentGridX;           // B0
    std::int32_t currentGridY;           // B4
    std::uint8_t unkB8[0x90];            // B8
    TESWorldSpace_1a6400* worldSpace;// 148
};
static_assert(offsetof(TES_1a6400, gridCells) == 0x78, "TES_1a6400::gridCells offset");
static_assert(offsetof(TES_1a6400, currentGridX) == 0xB0, "TES_1a6400::currentGridX offset");
static_assert(offsetof(TES_1a6400, worldSpace) == 0x148, "TES_1a6400::worldSpace offset");
