// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryManager.h, labelled there; declarations of skyrim_shared/world/TESRegionDataList_250e60.h and skyrim_shared/world/TESRegionData.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x251310 Function251310
// CI hash: 0x251310 ?Function251310@@YAPEAVTESRegionDataList_251310@@PEAV1@0@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_d_o2.cpp:539
// Adapted bodies: Function251310, from src/f4staging/f4blk_140280000_d_o2.cpp (0x14028d9a0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_251310.h"

// Adds the data of a list to a second list (a new one when none is given) and returns that list. When the second list's
// flag is set each entry is copied first, and a copy the list does not take is deleted.
TESRegionDataList_251310* Function251310(TESRegionDataList_251310* apThis, TESRegionDataList_251310* apCopyIntoList)
{
    TESRegionDataList_251310* cur = apThis;
    TESRegionDataList_251310* list = apCopyIntoList ? apCopyIntoList : new TESRegionDataList_251310(cur->unk10);
    for (; cur; cur = cur->next) {
        TESRegionData_251310* data = cur->item;
        if (list->unk10) {
            TESRegionData_251310* copy = data->Unk_04();
            if (!list->Function250f40(copy)) {
                delete copy;
            }
        } else {
            list->Function250f40(data);
        }
    }
    return list;
}
