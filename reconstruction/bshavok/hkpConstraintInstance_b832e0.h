// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// hkpConstraintInstance_b832e0, m_constraintModifiers, m_internal: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkpConstraintInstance
// ModifierAtom_b832e0, ConstraintInternal_b832e0, Functionb832e0, childSize, child, atoms, atomsSize, a_oldChild, a_newChild, a_newSize, unk00, unk14, unk28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Stand-in for a modifier constraint atom node in the modifier chain.
struct ModifierAtom_b832e0
{
    std::uint8_t       unk00[0x12];  // 00
    std::uint16_t      childSize;    // 12
    std::uint32_t      unk14;        // 14
    ModifierAtom_b832e0* child;      // 18
};
static_assert(offsetof(ModifierAtom_b832e0, childSize) == 0x12, "childSize offset");
static_assert(offsetof(ModifierAtom_b832e0, child) == 0x18, "child offset");

// Stand-in for the internal constraint runtime block.
struct ConstraintInternal_b832e0
{
    std::uint8_t         unk00[0x18];  // 00
    ModifierAtom_b832e0* atoms;        // 18
    std::uint16_t        atomsSize;    // 20
};
static_assert(offsetof(ConstraintInternal_b832e0, atoms) == 0x18, "atoms offset");
static_assert(offsetof(ConstraintInternal_b832e0, atomsSize) == 0x20, "atomsSize offset");

// Stand-in view of hkpConstraintInstance for the modifier chain replacement helper.
class hkpConstraintInstance_b832e0
{
public:
    void Functionb832e0(ModifierAtom_b832e0* a_oldChild, ModifierAtom_b832e0* a_newChild, std::uint16_t a_newSize);

    std::uint8_t              unk00[0x20];            // 00
    ModifierAtom_b832e0*      m_constraintModifiers;  // 20
    std::uint8_t              unk28[0x38];            // 28
    ConstraintInternal_b832e0* m_internal;            // 60
};
static_assert(offsetof(hkpConstraintInstance_b832e0, m_constraintModifiers) == 0x20, "m_constraintModifiers offset");
static_assert(offsetof(hkpConstraintInstance_b832e0, m_internal) == 0x60, "m_internal offset");
