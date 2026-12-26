// Source exposure: mixed (community declarations; CrashLogger PDB names and layouts; sibling sources; merged units; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_2_f4_mbstarray.cpp:278
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140180000_5_o2.cpp:717 (DECAL_CREATION_DATA::DECAL_CREATION_DATA)
// Adapted bodies: BGSDecalManager::LoadAllDecals (its loop; the decals there are of another kind) and DECAL_CREATION_DATA::DECAL_CREATION_DATA, after the cited sibling files
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x200160 BGSDecalManager::LoadAllDecals
#include "BGSDecalManager_200160.h"

// guess, after the cited sibling function: reads the decals of a save and puts each one back.
void BGSDecalManager::LoadAllDecals(BGSLoadGameBuffer* a_buffer)
{
    const std::uint32_t count = a_buffer->LoadVariableSizedValue();
    for (std::uint32_t i = 0; i < count; ++i) {
        DECAL_CREATION_DATA decalData;
        a_buffer->Function4b4240(decalData);
        ApplyDecal(decalData, true, nullptr);
    }
}
