// Source exposure: mixed (the pinned image listing; public Fallout 4 sibling, named by the origin check only; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CellTable, CellForms, AddCell, AddAt, Add, CellKey: GUESS(low)
// a_a, a_b, a_cell, a_form, a_unused, a_x, a_y, cell, flags, forms, key, x, y: GUESS(low)
// FormTable1f8e80, Heap1f8e80, TESForm, TESObjectCELL, TESFile: from FormTable1f8e80.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_d_o2.cpp:632 resembles CellKey (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "FormTable1f8e80.h"

// What is kept for one cell.
class CellForms : public Heap1f8e80
{
public:
    CellForms() : flags(0) {}

    void Add(TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b);  // callee at 0x1f8d60

    FormTable1f8e80<std::uint32_t, void*> forms;  // 00
    std::uint32_t                         flags;  // 30
};
static_assert(sizeof(CellForms) == 0x38, "CellForms size");

// The cells, by form ID for an interior and by coordinates for the others.
class CellTable : public FormTable1f8e80<std::uint32_t, CellForms*>
{
public:
    // Each finds the entry of a cell, or makes it when there is none, and adds a form to it. If the form is the cell itself,
    // AddCell only sets the flags in a_b and the lowest flag of the entry.
    void AddCell(TESObjectCELL* a_cell, TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b);                       // compared: 0x1f8e80
    void AddAt(void* a_unused, std::int16_t a_x, std::int16_t a_y, TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b);  // compared: 0x1f8fe0
};
