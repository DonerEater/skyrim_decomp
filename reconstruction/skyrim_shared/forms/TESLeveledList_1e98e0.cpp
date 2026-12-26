// Source exposure: mixed (the pinned image listing; sibling sources; community declarations; CrashLogger PDB names).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; offsets and calls follow the listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_c_f4_mbsscraparray-bstarray.cpp:395
// 0x1e98e0 TESLeveledList::AddCalcedObject
// Adapted bodies: TESLeveledList::AddCalcedObject follows the sibling body cited here (CC0-1.0); the header names its own.
#include "TESLeveledList_1e98e0.h"

// Adds an object to the results of a leveled list. An entry for the same object with the same extra data only gets
// a higher count.
void TESLeveledList::AddCalcedObject(BSScrapArray<CALCED_OBJECT>& arCont, TESBoundObject* apObject, std::int32_t aiCount, const ContainerItemExtra* apExtra)
{
    bool found = false;
    for (std::uint32_t i = 0; i < arCont.size(); ++i) {
        if (arCont[i].form == apObject && ((!apExtra && arCont[i].containerItem.IsDefault()) || !arCont[i].containerItem.Compare(apExtra))) {
            arCont[i].count += aiCount;
            found = true;
            i = arCont.size();
        }
    }
    if (!found) {
        CALCED_OBJECT calced;
        calced.form = apObject;
        calced.count = aiCount;
        if (apExtra) {
            calced.containerItem.Copy(apExtra);
        }
        arCont.Add(calced);
    }
}
