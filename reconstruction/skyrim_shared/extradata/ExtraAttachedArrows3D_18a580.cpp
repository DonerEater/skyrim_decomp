// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing; names and the inlined array resize are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140090000_d_f4_mbstarray-nipoint3.cpp:1268 (the declaration of LoadGame)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18a580 ExtraAttachedArrows3D::LoadGame
// Adapted bodies: none in this file; bscore/BSTArray_3ac6e0.h names those of the array
#include "ExtraAttachedArrows3D_18a580.h"

// Reads the attached arrows and the two ring positions from a save.
void ExtraAttachedArrows3D::LoadGame(BGSLoadFormBuffer* apLoadGameBuffer)
{
    const std::uint32_t count = apLoadGameBuffer->Function637e10();
    data.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        data[i].Function18ab60(apLoadGameBuffer);
    }
    apLoadGameBuffer->LoadDataEndian(&nextStorage, sizeof(nextStorage), sizeof(nextStorage));
    apLoadGameBuffer->LoadDataEndian(&oldestStorage, sizeof(oldestStorage), sizeof(oldestStorage));
}
