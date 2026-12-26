// Source exposure: mixed (sibling decompilation code; community headers through BSReadWriteLock.h; names from a sibling symbol file through ExteriorCellLoader_2a17c0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2a17c0 ExteriorCellLoader::Initialize
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_c_f4.cpp:764 NiControllerManager::NiControllerManager (another function that makes one object) (CC0-1.0); opened while drafting, nothing adapted
// Adapted bodies: none
// The names come from the included header, labelled there.
#include "ExteriorCellLoader_2a17c0.h"

void ExteriorCellLoader::Initialize()
{
    if (!g_exteriorCellLoader) {
        g_exteriorCellLoader = new ExteriorCellLoader;
    }
}
