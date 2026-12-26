// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1f9cb0 WorldTable::AddCell
// 0x1f9df0 WorldTable::Add
// CI hash: 0x1f9cb0 ?AddCell@WorldTable@@QEAAXPEAVTESObjectCELL@@PEAVTESForm@@II@Z
// CI hash: 0x1f9df0 ?Add@WorldTable@@QEAAXPEAVTESForm@@IIPEAXII@Z
// Adapted bodies: none
#include "WorldTable_1f9cb0.h"

// Adds a form to the world space that a cell lies in.
void WorldTable::AddCell(TESObjectCELL* a_cell, TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b)
{
    const std::uint32_t key = a_cell->GetWorldSpace()->formID;  // BUG: original does not test for the null that an interior gives

    WorldForms* world;
    if (!GetAt(key, world)) {
        world = new WorldForms;
        SetAt(key, world);
    }
    world->AddCell(a_cell, a_form, a_a, a_b);
}

// Adds a form to the world space with the form's own ID.
void WorldTable::Add(TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b, void* a_place, std::uint32_t a_c, std::uint32_t a_d)
{
    const std::uint32_t key = a_form->formID;

    WorldForms* world;
    if (!GetAt(key, world)) {
        world = new WorldForms;
        SetAt(key, world);
    }
    world->Add(a_form, a_a, a_b, a_place, a_c, a_d);
}
