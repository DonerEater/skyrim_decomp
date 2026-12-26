// Source exposure: mixed (community headers and CrashLogger PDB names, through TextRunArraye44e00_e44e00.h and GString_cfeb00.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe43f10 TextRunListe43f10::PopBack
// CI hash: 0xe43f10 ?PopBack@TextRunListe43f10@@QEAAXXZ
// Adapted bodies: none
#include "TextRunListe43f10.h"

// Removes the last element.
void TextRunListe43f10::PopBack()
{
    Resize(runs.size - 1);
}
