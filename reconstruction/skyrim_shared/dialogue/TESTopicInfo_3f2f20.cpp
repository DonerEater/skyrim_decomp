// Source exposure: mixed (sibling sources; community headers; merged units, one of them with names from a sibling symbol map; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing; the append comes from the included list header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_1_f4_mbstarray.cpp:370
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f2f20 TESTopicInfo::Function3f2f20
// Adapted bodies: none in this file
#include "TESTopicInfo_3f2f20.h"

// Puts another info at the end of the list kept for this one and makes the list first when there is none. The cited
// sibling function does the same with an array of form IDs.
void TESTopicInfo::Function3f2f20(TESTopicInfo* a_info)
{
    if (!a_info) {
        return;
    }
    InfoList* list = Function3f4a40();
    if (!list) {
        list = new InfoList;
        g_infoLists209df38.SetAt(this, list);
    }
    list->AddTail(a_info, nullptr, nullptr);
}
