// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WorldTable, WorldForms, AddCell, Add: GUESS(low)
// a_a, a_b, a_c, a_cell, a_d, a_form, a_place, flag, forms, key, unk30, world: GUESS(low)
// FormTable1f8e80, Heap1f8e80, TESForm, TESObjectCELL, TESFile: from FormTable1f8e80.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FormTable1f8e80.h"

// What is kept for one world space.
class WorldForms : public Heap1f8e80
{
public:
    WorldForms() : unk30(nullptr), flag(true) {}

    void Add(TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b, void* a_place, std::uint32_t a_c, std::uint32_t a_d);  // callee at 0x1f9880
    void AddCell(TESObjectCELL* a_cell, TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b);                             // callee at 0x1f96b0

    FormTable1f8e80<std::uint64_t, void*> forms;  // 00
    void*                                 unk30;  // 30
    bool                                  flag;   // 38
};
static_assert(sizeof(WorldForms) == 0x40, "WorldForms size");

// The world spaces, by form ID.
class WorldTable : public FormTable1f8e80<std::uint32_t, WorldForms*>
{
public:
    // Each finds the entry of a world space, or makes it when there is none, and adds a form to it.
    void AddCell(TESObjectCELL* a_cell, TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b);                             // compared: 0x1f9cb0
    void Add(TESForm* a_form, std::uint32_t a_a, std::uint32_t a_b, void* a_place, std::uint32_t a_c, std::uint32_t a_d);  // compared: 0x1f9df0
};
