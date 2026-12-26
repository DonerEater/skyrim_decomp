// Source exposure: mixed (binary-analysis of the pinned image listing, community headers, merged units of this project; the public Fallout 3 sibling decompilation, the public New Vegas sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1d00f0 Function1d00f0
// CI hash: 0x1d00f0 ?Function1d00f0@@YA_NIPEAVTESFile@@@Z
// Adapted bodies: none.
#include "FreeFunction_1d00f0.h"

// The outermost file of the chain of parents that starts at a file (null for none).
inline TESFile* GetRootFile(TESFile* a_file)
{
    while (a_file && a_file->threadSafeParent) {
        a_file = a_file->threadSafeParent;
    }
    return a_file;
}

// Tells whether a form may belong to a file: false only when the map has another file for the form than the outermost
// parent of a_file (a_file itself without a parent). True without a map, for form id 0 and for a form the map does not have.
bool Function1d00f0(std::uint32_t a_formID, TESFile* a_file)
{
    bool result = true;
    if (g_fileMap21a3750 && a_formID) {
        TESFile* const file = g_fileMap21a3750->Find(a_formID);
        if (file) {
            TESFile* root = GetRootFile(a_file->threadSafeParent);
            if (!root) {
                root = a_file;
            }
            if (file != root) {
                result = false;
            }
        }
    }
    return result;
}
