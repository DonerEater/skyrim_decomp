// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x226fa0 GridCellArray::GridCellArray
// CI hash: 0x226fa0 ??0GridCellArray@@QEAA@XZ
// Adapted bodies: none
#include "GridCellArray_226fa0.h"

#include <cstring>

// Makes room for all cells of the loaded area, a square with the corrected setting as its side, and starts without any.
// NOTE: the new Point3 is clear already. The original clears it a second time, after the cells.
GridCellArray::GridCellArray()
{
    length = ValidGridsToLoad();
    cells = new TESObjectCELL*[g_gridsToLoad2079eb0 * g_gridsToLoad2079eb0];
    memset(cells, 0, sizeof(TESObjectCELL*) * length * length);
    position.Clear();
    land3DAttached = false;
}
