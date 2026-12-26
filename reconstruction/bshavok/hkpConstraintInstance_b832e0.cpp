// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the pinned image listing; CrashLogger PDB layout hints).
// Code origin: original reconstruction from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xb832e0 hkpConstraintInstance_b832e0::Functionb832e0
// Adapted bodies: none
#include "hkpConstraintInstance_b832e0.h"

// Replaces a child atom link in the constraint modifier chain or updates the internal runtime block.
void hkpConstraintInstance_b832e0::Functionb832e0(
    ModifierAtom_b832e0* a_oldChild,
    ModifierAtom_b832e0* a_newChild,
    std::uint16_t a_newSize)
{
    ModifierAtom_b832e0* mod = m_constraintModifiers;
    ConstraintInternal_b832e0* intern = m_internal;
    if (!mod) {
        if (intern) {
            intern->atoms = a_newChild;
            intern->atomsSize = a_newSize;
        }
        return;
    }
    if (mod == a_oldChild) {
        m_constraintModifiers = a_newChild;
        if (intern) {
            intern->atoms = a_newChild;
            intern->atomsSize = a_newSize;
        }
        return;
    }
    for (ModifierAtom_b832e0* next = mod->child; next != a_oldChild; next = next->child) {
        mod = next;
    }
    mod->child = a_newChild;
    mod->childSize = a_newSize;
}
