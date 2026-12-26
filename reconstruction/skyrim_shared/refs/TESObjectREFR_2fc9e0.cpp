// Source exposure: mixed (the pinned image listing; community headers; sibling sources; sibling symbol map; CrashLogger names).
// Code origin: drafted from the pinned image listing; the name and signature come from the cited sibling declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140430000_0_o2_mbsscraparray-bstarray.cpp:282
// projectFilename: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2fc9e0 TESObjectREFR::PopulateGraphProjectsToLoad
#include "TESObjectREFR_2fc9e0.h"

// Adds the behaviour graph project that belongs to the given 3D to the list; returns whether there is one.
bool TESObjectREFR::PopulateGraphProjectsToLoad(const NiAVObject* apRoot3D, BSScrapArray<BSStaticStringT<260>>& arProjects) const
{
    BSStaticStringT<260> projectFilename;
    if (apRoot3D && Function2fd880(apRoot3D, projectFilename)) {
        arProjects.Add(projectFilename);
        return true;
    }
    return false;
}
