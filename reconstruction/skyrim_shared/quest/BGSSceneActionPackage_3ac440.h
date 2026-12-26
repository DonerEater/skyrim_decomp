// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names; sibling symbol map).
// Code origin: drafted from the pinned image listing, no sibling body of this function was found; the class declarations follow the merged unit BGSSceneActionPackage_3ac2e0.h and the cited siblings; names are labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_b_f4.cpp:192
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_c_f4.cpp:86
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2e200.cpp:641
// BGSSceneActionPackage, iCurrentPackIndex, PackagesA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSceneActionPackage::Unk12, a_scene: GUESS(low); slot 12 of the class table; the merged headers and the CrashLogger PDB give the name EndAction to slot 11, 0x3ac2b0
// The types of the included headers are declared and labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "BGSScene_3a8bb0.h"

class BGSSceneActionPackage : public BGSSceneAction
{
public:
    void Unk07() override;                   // 07
    void Unk12(BGSScene* a_scene) override;  // 12; compared: 0x3ac440

    std::uint32_t         iCurrentPackIndex;  // 20
    BSTArray<TESPackage*> PackagesA;          // 28
};
static_assert(offsetof(BGSSceneActionPackage, PackagesA) == 0x28, "BGSSceneActionPackage::PackagesA offset");
