// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through NiStream_ee3980.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf3d8b0 NiUnionBV::Create
// CI hash: 0xf3d8b0 ?Create@NiUnionBV@@UEBAPEAVNiBoundingVolume@@XZ
// 0xf3dab0 NiUnionBV::Clone
// CI hash: 0xf3dab0 ?Clone@NiUnionBV@@UEBAPEAVNiBoundingVolume@@XZ
// a_element, result: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_2_f4.cpp:189
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bf0000_2_f4.cpp:205
// Adapted bodies: NiUnionBV::Create, NiUnionBV::NiUnionBV(const NiUnionBV&), SetAt
#include "NiUnionBV_f3d8b0.h"

namespace
{
    // Stores the element and keeps the counts of the array right; the capacity must be large enough.
    inline void SetAt(NiTPrimitiveArray<NiBoundingVolume*>& a_array, std::uint32_t a_index, NiBoundingVolume* a_element)
    {
        if (a_index >= a_array._freeIdx) {
            a_array._freeIdx = static_cast<std::uint16_t>(a_index + 1);
            if (a_element) {
                ++a_array._size;
            }
        } else {
            if (a_element) {
                if (!a_array._data[a_index]) {
                    ++a_array._size;
                }
            } else {
                if (a_array._data[a_index]) {
                    --a_array._size;
                }
            }
        }
        a_array._data[a_index] = a_element;
    }
}

// Copies the other union with a clone of every volume in it.
// NOTE: original leaves whichObject unset.
inline NiUnionBV::NiUnionBV(const NiUnionBV& a_other)
{
    SetSize(volumes, a_other.volumes._freeIdx);
    for (std::uint32_t i = 0; i < a_other.volumes._freeIdx; ++i) {
        if (a_other.volumes._data[i]) {
            SetAt(volumes, i, a_other.volumes._data[i]->Clone());
        }
    }
}

// Makes a union with a new volume of the same kind for every volume of this one.
NiBoundingVolume* NiUnionBV::Create() const
{
    NiUnionBV* result = new NiUnionBV;
    SetSize(result->volumes, volumes._freeIdx);
    for (std::uint32_t i = 0; i < volumes._freeIdx; ++i) {
        SetAt(result->volumes, i, volumes._data[i]->Create());
    }
    return result;
}

// Makes a copy of the volume and of those it is made of.
NiBoundingVolume* NiUnionBV::Clone() const
{
    return new NiUnionBV(*this);
}
