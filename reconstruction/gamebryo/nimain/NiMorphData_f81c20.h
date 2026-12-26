// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names through the merged layout of NiMorphData_f814b0.h; community headers (CommonLibSSE-NG)).
// Code origin: original reconstruction from the pinned image listing; the target layout follows reconstruction/gamebryo/nimain/NiMorphData_f814b0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MorphTarget, m_aTargetVerts, m_kName: SYMBOLS(fo4-pdb)
// NiMorphData_f81c20: STANDIN SYMBOLS(fo4-pdb); only the nested target type
// NiPoint3_f81c20: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NiPoint3 with a comparison
// IsEqual, a_other, a_vertexCount: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// A point of a morph target.
class NiPoint3_f81c20
{
public:
    NiPoint3_f81c20(const NiPoint3_f81c20& a_other) :
        x(a_other.x), y(a_other.y), z(a_other.z)
    {}

    bool operator!=(const NiPoint3_f81c20& a_other) const
    {
        return x != a_other.x || y != a_other.y || z != a_other.z;
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The merged NiMorphData leaves the point type incomplete, so its target type cannot compare vertices.
class NiMorphData_f81c20
{
public:
    // The first two members of a target; the merged NiMorphData shows the rest.
    struct MorphTarget
    {
        // Tells whether both targets have the same first a_vertexCount vertices and the same name.
        bool IsEqual(const MorphTarget& a_other, std::uint32_t a_vertexCount) const;  // compared: 0xf81c20

        NiPoint3_f81c20* m_aTargetVerts;  // 00
        const char*      m_kName;         // 08
    };
};
static_assert(offsetof(NiMorphData_f81c20::MorphTarget, m_kName) == 0x8, "MorphTarget::m_kName offset");
