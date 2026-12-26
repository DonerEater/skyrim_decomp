// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation; community headers; names from the sibling symbol file fo4-pdb; the public Fallout 3 sibling decompilation through the included header).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing; this image has no step for the total length.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_f5.cpp:6
// 0xf82da0 NiPathController::ReplacePathData
// CI hash: 0xf82da0 ?ReplacePathData@NiPathController@@QEAAXPEAVNiPosKey@@IW4KeyType@NiAnimationKey@@@Z
// Adapted bodies: ReplacePathData and the inline members it uses, from the cited sibling body (CC0-1.0).
#include "NiPathController_f82da0.h"

// Gives the path new keys, then works out whether the path is open and how sharply it bends.
void NiPathController::ReplacePathData(NiPosKey* a_keys, std::uint32_t a_numKeys, NiAnimationKey::KeyType a_type)
{
    if (!pathData) {
        pathData = new NiPosData;
    }
    pathData->ReplaceAnim(a_keys, a_numKeys, a_type);
    lastPathIdx = 0;

    std::uint8_t keySize;
    a_keys = GetPathKeys(a_numKeys, a_type, keySize);

    // A path that ends where it starts is closed.
    const NiPosKey* lastKey = a_keys->GetKeyAt(a_numKeys - 1, keySize);
    SetOpenCurve(a_keys->GetPos() != lastKey->GetPos());

    SetCVDataChanged(true);
    if (GetConstVelocity()) {
        Functionf841c0();
    }
    PosCurvatureFunction* findCurvature = g_posKeyCurvatureTable331df50[a_type];
    maxCurvature = findCurvature(a_keys, a_numKeys);
}
