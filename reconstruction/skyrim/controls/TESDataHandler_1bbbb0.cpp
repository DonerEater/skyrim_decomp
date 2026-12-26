// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1bbbb0 TESDataHandler_1bbbb0::ProcessCellAt
// Adapted bodies: none in this unit; the shared header it includes names its own.
#include "TESDataHandler_1bbbb0.h"

// In its own allocation context, pass the world's cell at the grid position (or nothing) on.
void TESDataHandler_1bbbb0::ProcessCellAt(std::int16_t a_x, std::int16_t a_y, World_1bbbb0* a_world)
{
    AutoMemContext context(0x6A);
    UnloadCell_1bbc80(FindOrCreateCell(a_x, a_y, a_world));
}
