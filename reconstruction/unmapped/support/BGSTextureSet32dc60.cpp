// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; CrashLogger PDB names; community headers; sibling-build symbol names; Fallout 4 PDB names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1404c0000_4_f4.cpp:6
// 0x32dc60 BGSTextureSet32dc60::CreateNullTextureSet
// CI hash: 0x32dc60 ?CreateNullTextureSet@BGSTextureSet32dc60@@SAXXZ
// Adapted bodies: BGSTextureSet32dc60::CreateNullTextureSet follows BGSTextureSet::CreateNullTextureSet of the sibling source above.
#include "BGSTextureSet32dc60.h"

// Makes the texture set without textures once and adds it to the game's forms.
void BGSTextureSet32dc60::CreateNullTextureSet()
{
    AutoMemContext context(kFormContext32dc60);
    if (!g_nullTextureSet31dfaf0) {
        g_nullTextureSet31dfaf0 = new BGSTextureSet32dc60();
        g_nullTextureSet31dfaf0->SetFormID(kNullTextureSetId, true);
        g_nullTextureSet31dfaf0->SetFormEditorID(g_editorId1836790);
        g_dataHandler219ded8->Function1b6a70(g_nullTextureSet31dfaf0);
    }
}
