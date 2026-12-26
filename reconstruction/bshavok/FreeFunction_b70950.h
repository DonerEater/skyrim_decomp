// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers (CommonLibSSE-NG) through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SubtractConstraintInfo, ConstraintInfob70950, AtomListInfob70950, ModifierAtomb70950, CollectInfob70080, atoms, atomsSize, unk02, unk14, a_atom, a_atomsSize, a_out, a_info, size, removed: GUESS(low) STANDIN
// maxSizeOfSchema, sizeOfSchemas, numSolverResults, numSolverElemTemps, modifierAtomSize, childSize, child: CRASHLOGGER_PDB(59818@2026.10.24); members of hkpConstraintInfo and hkpModifierConstraintAtom
// hkpConstraintAtom, AtomType: from bshavok/hkpConstraintAtom.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkpConstraintAtom.h"

// An atom that changes the constraint of another atom, its child.
struct ModifierAtomb70950 : public hkpConstraintAtom
{
    std::uint8_t             unk02[0xE];        // 02
    std::uint16_t            modifierAtomSize;  // 10
    std::uint16_t            childSize;         // 12
    std::uint32_t            unk14;             // 14
    const hkpConstraintAtom* child;             // 18
};
static_assert(offsetof(ModifierAtomb70950, child) == 0x18, "child offset");

// What the solver needs for a constraint.
struct ConstraintInfob70950
{
    std::int32_t maxSizeOfSchema;     // 00
    std::int32_t sizeOfSchemas;       // 04
    std::int32_t numSolverResults;    // 08
    std::int32_t numSolverElemTemps;  // 0C
};
static_assert(sizeof(ConstraintInfob70950) == 0x10, "ConstraintInfob70950 size");

struct AtomListInfob70950 : public ConstraintInfob70950
{
    const hkpConstraintAtom* atoms;      // 10
    std::uint32_t            atomsSize;  // 18
};
static_assert(sizeof(AtomListInfob70950) == 0x20, "AtomListInfob70950 size");

// callee at 0xb70080, declared only
void CollectInfob70080(const hkpConstraintAtom* a_atom, std::int32_t a_atomsSize, AtomListInfob70950& a_out);

std::int32_t SubtractConstraintInfo(const hkpConstraintAtom* a_atom, ConstraintInfob70950& a_info);
