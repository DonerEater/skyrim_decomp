// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x27d100 TESObjectARMA::CountWeightModels
// CI hash: 0x27d100 ?CountWeightModels@TESObjectARMA@@QEAAXXZ
// Adapted bodies: TESObjectARMA::CountWeightModels, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140320000_f_o2.cpp (CC0-1.0).
#include "TESObjectARMA_27d100.h"

#include <string.h>

// For the model of each sex, counts how many files exist that differ only in the digit at the end of the name.
void TESObjectARMA::CountWeightModels()
{
    for (int i = 0; i < 2; ++i) {
        int sex = i & 1;
        std::uint8_t count = 0;
        const char* name = bipedModels[sex].GetModel();
        if (name && *name) {
            std::size_t length = strlen(name);
            if (name[length - 6] == '_') {
                char path[260];
                FormatText_118990(path, sizeof(path), g_folderAndNameFormat1815f20, g_meshFolderName1815f18, name);
                std::size_t pathLength = strlen(path);
                for (count = 0; count <= 9; ++count) {
                    path[pathLength - 5] = static_cast<char>('0' + count);
                    if (!MeshFileExists1d1610(path)) {
                        break;
                    }
                }
            }
        }
        weightModelCounts[sex] = count;
    }
}
