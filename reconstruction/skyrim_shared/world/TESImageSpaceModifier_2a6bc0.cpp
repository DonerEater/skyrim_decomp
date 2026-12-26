// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; FO4 PDB names; names from the linker map of the 2013 Skyrim build; sibling sources; bscore/AutoMemContext.h, labelled there).
// Code origin: NiPointer::~NiPointer in the header adapted from the sibling files cited below (CC0-1.0); everything else reconstructed from the pinned image listing.
// Adapted bodies: NiPointer::~NiPointer in the header, from the fnv_decomp and f3_decomp files cited below (CC0-1.0).
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bssystem/archive.cpp:2513
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 (CC0-1.0; not opened while drafting, nothing was adapted from it)
// The origin check also reports NiRefObject::DecRefCount as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_8_o2.cpp:753, NiPointer::~NiPointer as similar to momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140300000_4_o2.cpp:963 (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2a6bc0 TESImageSpaceModifier::TESImageSpaceModifier
// CI hash: 0x2a6bc0 ??0TESImageSpaceModifier@@QEAA@XZ
#include "TESImageSpaceModifier_2a6bc0.h"

// Zeroes the form data, sets its defaults and marks the built-in get-hit modifier temporary.
TESImageSpaceModifier::TESImageSpaceModifier()
{
    AutoMemContext context(0x21);
    formType = 0x5A;
    std::memset(&data, 0, sizeof(data));
    data.animatable = false;
    data.duration = 1.0f;
    data.useTargetForRadialBlur = false;
    data.radialBlurCenter.x = 0.5f;
    data.radialBlurCenter.y = 0.5f;
    data.dof.useTarget = false;
    data.dof.flags = 0;
    if (this == &g_defaultGetHitIMod) {
        MakeTemporary();
    }
}
