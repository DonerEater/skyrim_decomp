// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing; declarations from gamebryo/niparticle/NiPSysModifier.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionfa19c0.
// other, mine, theirs: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp
// GetAt, GetSize, data, size, i: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// NiPSysModifier, NiPSysModifier::IsEqual, NiObject, NiObject::IsEqual: from gamebryo/niparticle/NiPSysModifier.h, labelled there
// NiPSysMeshUpdateModifier_fa19c0, NiMeshArray_fa19c0: STANDIN GUESS(low); partial views of NiPSysMeshUpdateModifier and its mesh array
// a_object, unk00, unk10: GUESS(low); names chosen here
// Functionfa19c0: GUESS(low); names chosen here
// meshes: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; offsets, slots or numbers as seen
#pragma once

#include <cstdint>

#include "../../gamebryo/niparticle/NiPSysModifier.h"

// Array of mesh objects; unk00 and unk10 only keep the offsets.
struct NiMeshArray_fa19c0
{
    // Returns the size.
    std::uint16_t GetSize() const
    {
        return size;
    }
    // Returns the entry at i, or null when i is past the end.
    NiObject* GetAt(std::uint32_t i) const
    {
        return i < size ? data[i] : nullptr;
    }

    std::uint64_t unk00;  // 00
    NiObject**    data;   // 08
    std::uint16_t unk10;  // 10
    std::uint16_t size;   // 12
};
static_assert(sizeof(NiMeshArray_fa19c0) == 0x18, "NiMeshArray_fa19c0 size");

// Mesh array after the NiPSysModifier base.
struct NiPSysMeshUpdateModifier_fa19c0 : public NiPSysModifier
{
    NiMeshArray_fa19c0 meshes;  // 30
};

// Returns true when NiPSysModifier::IsEqual passes, both mesh arrays have the same size and each pair of entries is both null or compares equal.
bool Functionfa19c0(NiPSysMeshUpdateModifier_fa19c0* a_object, NiPSysMeshUpdateModifier_fa19c0* other);
