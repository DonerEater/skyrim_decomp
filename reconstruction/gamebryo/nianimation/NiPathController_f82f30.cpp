// Source exposure: mixed (sibling sources; sibling symbol map; community declarations; the image's run-time type information; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing; the order of the steps follows the position-key twin in the cited sibling body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_f5.cpp:227
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf82f30 NiPathController::Functionf82f30
// Adapted bodies: NiPathController::Functionf82f30 follows NiPathController::ReplacePathData in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c40000_0_f5.cpp:227 (CC0-1.0), which does the same for the position keys
#include "NiPathController_f82f30.h"

// Gives the key list new keys, creating the list first if needed, then reads the first and last key time back from it.
void NiPathController::Functionf82f30(NiFloatKey* pkKeys, std::uint32_t uiNumKeys, NiFloatKey::KeyType eType)
{
    if (!percentData) {
        percentData = new NiFloatData;
    }

    percentData->Functionf60d00(pkKeys, uiNumKeys, eType);
    lastPctIdx = 0;

    std::uint8_t ucSize;
    pkKeys = GetPctKeys(uiNumKeys, eType, ucSize);

    // NOTE: original: the keys are read without a null check.
    loKeyTime = pkKeys->_time;
    NiFloatKey* pkLastKey = pkKeys->GetKeyAt(uiNumKeys - 1, ucSize);
    hiKeyTime = pkLastKey->_time;
}
