// Source exposure: mixed (sibling sources; community headers; sibling symbol data and 2013 map names; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x4b4f20 BSTempEffectSPG::FadeInSPG
// Adapted bodies: FadeInSPG and the inline members it uses, from the cited f4_decomp files (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140730000_7_f4.cpp:366
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409e0000_b_f4_mbstarray.cpp:221 (GetValue)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140d00000_f_o2.cpp:818 (the lookup loop)
#include "BSTempEffectSPG_4b4f20.h"

// Fades in the particle geometry of a record, unless an effect already shows it.
void BSTempEffectSPG::FadeInSPG(BGSShaderParticleGeometryData* apData, float afFadeInTime)
{
    if (!apData) {
        return;
    }
    BSTempEffectSPG* peffect;
    if (AllEffectsMap.table.GetValue(apData, peffect) && peffect) {
        return;
    }
    peffect = new BSTempEffectSPG;
    peffect->data = apData;
    peffect->CreateGeometry();
    peffect->StartFade(afFadeInTime, true);
    AllEffectsMap.table.SetAt(apData, peffect);
    g_processLists219e570->Function784ad0(peffect);
}
