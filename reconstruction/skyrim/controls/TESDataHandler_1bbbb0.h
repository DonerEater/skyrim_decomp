// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names; the allocation scope comes from the included shared header.
// AutoMemContext: declared and labelled in the included bscore/AutoMemContext.h
// UnloadCell_1bbc80: CRASHLOGGER_PDB(59818@2026.10.24)
// TESDataHandler_1bbbb0, TESDataHandler_1bbbb0::ProcessCellAt, TESDataHandler_1bbbb0::FindOrCreateCell, cell, TESDataHandler_1bbbb0::Create_1bab60, Cell_1bbbb0, World_1bbbb0, World_1bbbb0::GetCell_1b4b50, g_unk_tls_0x5d8, g_str_1b58020: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "bscore/AutoMemContext.h"

struct Cell_1bbbb0;

// guess: set while cells must not be created on this thread.
extern __declspec(thread) bool g_unk_tls_0x5d8;

extern const char g_str_1b58020[];

struct World_1bbbb0
{
    Cell_1bbbb0* GetCell_1b4b50(int a_x, int a_y);
};

// A partial view of the object that owns the function; it declares no data.
struct TESDataHandler_1bbbb0
{
    void ProcessCellAt(std::int16_t a_x, std::int16_t a_y, World_1bbbb0* a_world);

    // The world's cell at the grid position, created when it is missing and creation is allowed on this thread.
    Cell_1bbbb0* FindOrCreateCell(int a_x, int a_y, World_1bbbb0* a_world)
    {
        if (a_world) {
            if (Cell_1bbbb0* cell = a_world->GetCell_1b4b50(a_x, a_y)) {
                return cell;
            }
            if (!g_unk_tls_0x5d8) {
                return Create_1bab60(g_str_1b58020, a_x, a_y, a_world);
            }
        }
        return nullptr;
    }

    Cell_1bbbb0* Create_1bab60(const char* a_name, int a_x, int a_y, World_1bbbb0* a_world);
    void UnloadCell_1bbc80(Cell_1bbbb0* a_cell);
};
