// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; names from a sibling symbol file; CrashLogger PDB names and layouts through NiStream_ee3980.h; the pinned image listing).
// Code origin: adapted from the sibling bodies cited below; the declarations and the layout come from the labelled sources and the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiMorphData: EXE_RTTI
// NiInterpolator, a_stream: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MorphTarget, m_aTargetVerts, m_fLegacyWeight, m_spLegacyInterpolator, m_kName, m_uiNumTargets, m_uiNumVertsPerTarget, m_aMorphTargets, m_bRelativeTargets: SYMBOLS(fo4-pdb)
// a_size, a_numVerts, operator new[]: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c30000_f_f4.cpp:166
// Adapted bodies: NiMorphData::MorphTarget::MorphTarget
#pragma once

#include "bssystem/NiStream_ee3980.h"
#include "gamebryo/nimain/NiPoint3_1000bc0.h"

class NiInterpolator;

// The target shapes of a geometry morph.
class NiMorphData : public NiObject
{
public:
    // One shape: a place for every vertex, and the keys that say how strongly it shows.
    struct MorphTarget
    {
        MorphTarget() : m_aTargetVerts(nullptr), m_fLegacyWeight(0.0f), m_spLegacyInterpolator(nullptr) {}
        ~MorphTarget();

        static void* operator new[](std::size_t a_size)
        {
            return MemoryManager::Instance().Allocate(a_size, 0, false);
        }

        void LoadBinary(NiStream& a_stream, std::uint32_t a_numVerts);

        NiPoint3*       m_aTargetVerts;     // 00
        BSFixedString   m_kName;            // 08
        float           m_fLegacyWeight;         // 10
        NiInterpolator* m_spLegacyInterpolator;  // 18
    };
    static_assert(sizeof(MorphTarget) == 0x20, "MorphTarget size");

    void LoadBinary(NiStream& a_stream) override;  // 18

    std::uint32_t m_uiNumTargets;         // 10
    std::uint32_t m_uiNumVertsPerTarget;  // 14
    MorphTarget*  m_aMorphTargets;        // 18
    bool          m_bRelativeTargets;     // 20
};
static_assert(sizeof(NiMorphData) == 0x28, "NiMorphData size");
