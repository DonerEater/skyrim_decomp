// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community headers; symbol files; Fallout 4 PDB names, 2013 linker map names, the public Fallout 3 sibling decompilation through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x2bf340 TESObjectCELL2bf340::GetImageSpaceData2bf340
// CI hash: 0x2bf340 ?GetImageSpaceData2bf340@TESObjectCELL2bf340@@QEAAPEAUImageSpaceBaseData@@XZ
// Adapted bodies: none.
#include "TESObjectCELL2bf340.h"

// The image space data the cell is drawn with: its own, the default form's, or the shared data of the sky.
ImageSpaceBaseData* TESObjectCELL2bf340::GetImageSpaceData2bf340()
{
    if (HasOwnImageSpace()) {
        TESImageSpace* imageSpace = extraList.Function16fa80();
        if (!imageSpace) {
            // NOTE: original quirk: the default form is used without a test for null.
            imageSpace = dynamic_cast<TESImageSpace*>(LookupByID(kDefaultImageSpaceId2bf340));
        }
        return &imageSpace->data;
    }
    return &g_imageSpaceData31df470;
}
