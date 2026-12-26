// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x276300 TESObject::GetScaledDirectionalMaterialFilename
// CI hash: 0x276300 ?GetScaledDirectionalMaterialFilename@TESObject@@QEAAXPEAVTESObjectREFR@@PEAD_N@Z
// Adapted bodies: TESObject::GetScaledDirectionalMaterialFilename, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_3_o2.cpp (CC0-1.0).
#include "TESObject_276300.h"

#include <string.h>

// Builds the path of the directional material file that belongs to the model at the scale of the reference.
void TESObject::GetScaledDirectionalMaterialFilename(TESObjectREFR* a_ref, char* a_fileName, bool a_singlePass)
{
    char scaledName[260];
    const char* model = GetModelFileName(a_ref);
    float scale = a_ref->GetScale();
    FormatText_118990(scaledName, sizeof(scaledName), g_scaledNameFormat1814e80, model, scale);
    strcpy_s(a_fileName, 260, g_meshFolder17efaf8);
    strcat_s(a_fileName, 260, scaledName);
    if (!a_singlePass) {
        strcpy_s(a_fileName + strlen(a_fileName), 260 - strlen(a_fileName), g_multiPassSuffix1814ea0);
    } else {
        strcpy_s(a_fileName + strlen(a_fileName), 260 - strlen(a_fileName), g_singlePassSuffix1814ea4);
    }
}
