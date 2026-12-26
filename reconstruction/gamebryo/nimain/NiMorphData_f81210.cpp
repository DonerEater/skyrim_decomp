// Source exposure: mixed (community headers; sibling decompilation code; CrashLogger PDB names and layouts through NiStream_ee3980.h; names from a sibling symbol file through NiMorphData_f81210.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf81210 NiMorphData::LoadBinary
// CI hash: 0xf81210 ?LoadBinary@NiMorphData@@UEAAXAEAVNiStream@@@Z
// relative: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_f_f4.cpp:166
// Adapted bodies: NiMorphData::LoadBinary, NiMorphData::MorphTarget::MorphTarget
#include "NiMorphData_f81210.h"

// Reads the name of the shape and the place of every vertex.
inline void NiMorphData::MorphTarget::LoadBinary(NiStream& a_stream, std::uint32_t a_numVerts)
{
    a_stream.LoadFixedString(m_kName);
    m_aTargetVerts = new NiPoint3[a_numVerts];
    a_stream.iStr->Read(m_aTargetVerts, a_numVerts * sizeof(NiPoint3), sizeof(float));
}

// Reads the number of shapes and vertices and then every shape.
void NiMorphData::LoadBinary(NiStream& a_stream)
{
    NiObject::LoadBinary(a_stream);
    a_stream.iStr->ReadValue(m_uiNumTargets);
    a_stream.iStr->ReadValue(m_uiNumVertsPerTarget);

    std::uint8_t relative;
    a_stream.iStr->ReadValue(relative);
    m_bRelativeTargets = relative == 1;

    m_aMorphTargets = new MorphTarget[m_uiNumTargets];
    for (std::uint32_t i = 0; i < m_uiNumTargets; ++i) {
        m_aMorphTargets[i].LoadBinary(a_stream, m_uiNumVertsPerTarget);
    }
}
