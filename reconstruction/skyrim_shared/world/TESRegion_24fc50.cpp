// Source exposure: mixed (sibling sources; community headers; the pinned image listing; CrashLogger PDB names through the shared headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x24fc50 TESRegion::~TESRegion
// CI hash: 0x24fc50 ??_GTESRegion@@UEAAPEAXI@Z
// Adapted bodies: ~TESRegion from fnv_decomp (CC0-1.0); the list members it uses are in the shared bscore/BSSimpleList_2e6870.h.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/region system/tesregion.cpp:219
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140280000_a_o2.cpp:872 (TESRegion::~TESRegion, an unnamed function there; read after drafting, nothing was taken from it)
// pointList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
#include "TESRegion_24fc50.h"

// Frees the data list and every outline of the region.
TESRegion::~TESRegion()
{
    delete dataList;
    if (pointLists) {
        while (TESRegionPointList* pointList = pointLists->GetItem()) {
            pointLists->RemoveHead(nullptr, nullptr);
            delete pointList;
        }
        delete pointLists;
    }
}
