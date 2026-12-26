// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f8e80 CellTable::AddCell
// 0x1f8fe0 CellTable::AddAt
// CI hash: 0x1f8e80 ?AddCell@CellTable@@QEAAXPEAVTESObjectCELL@@PEAVTESForm@@II@Z
// CI hash: 0x1f8fe0 ?AddAt@CellTable@@QEAAXPEAXFFPEAVTESForm@@II@Z
// Adapted bodies: none
#include "CellTable_1f8e80.h"

// The key of an exterior cell: x in the upper half, y in the lower one.
inline std::uint32_t CellKey(std::int16_t a_x, std::int16_t a_y)
{
    return (a_x << 16) | static_cast<std::uint16_t>(a_y);
}

// Finds or makes the entry of the cell. Another form than the cell is added to it; for the cell itself only flags are set.
void CellTable::AddCell(TESObjectCELL* a_cell, TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b)
{
    std::uint32_t key;
    if (a_cell->IsInteriorCell()) {
        key = a_cell->formID;
    } else {
        std::int32_t x;
        std::int32_t y;
        a_cell->GetCoordinates(x, y);
        key = CellKey(static_cast<std::int16_t>(x), static_cast<std::int16_t>(y));
    }

    CellForms* cell;
    if (!GetAt(key, cell)) {
        cell = new CellForms;
        SetAt(key, cell);
    }

    if (a_cell == a_form) {
        cell->flags |= a_b | 1;
    } else {
        cell->Add(a_form, a_a, a_b);
    }
}

// Finds or makes the entry of the exterior cell at the coordinates and adds the form to it. The first parameter is not used.
void CellTable::AddAt(void*, std::int16_t a_x, std::int16_t a_y, TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b)
{
    CellForms* cell;
    if (!GetAt(CellKey(a_x, a_y), cell)) {
        cell = new CellForms;
        SetAt(CellKey(a_x, a_y), cell);
    }
    cell->Add(a_form, a_a, a_b);
}
