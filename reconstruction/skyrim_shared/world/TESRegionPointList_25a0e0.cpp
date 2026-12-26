// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling game-code declarations; the pinned image listing).
// Code origin: written from the pinned image listing; the removal follows pull request 4148, commit 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.cpp (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESRegionPointList::Function25a0e0, from TESRegionObjectList::Function2588d0 of pull request 4148, commit 45c50e6b17, skyrim_shared/world/TESRegionObjectList_2588d0.cpp (same contributor, MIT); TESRegionPointList::Find, from skyrim_shared/forms/TESRegionPointList25a430.cpp in this repository
// 0x25a0e0 TESRegionPointList::Function25a0e0
#include "TESRegionPointList_25a0e0.h"

#include <cfloat>
#include <cmath>

// Finds the point itself, a point with the same coordinates or, with a positive tolerance, a point within it on both
// axes. The merged unit TESRegionPointList25a430 matches the separate copy at 0x25a430.
// noinline: own body at 0x25a430; the image calls it out of line from all five places that use it
__declspec(noinline) inline TESRegionPoint* TESRegionPointList::Find(TESRegionPoint* a_point, float a_tolerance)
{
    if (!a_point || iCount == 0) {
        return nullptr;
    }
    for (BSSimpleList* node = this; node; node = node->m_pkNext) {
        if (node->m_item == a_point) {
            return a_point;
        }
    }
    if (a_tolerance <= 0.0f) {
        for (BSSimpleList* node = this; node; node = node->m_pkNext) {
            TESRegionPoint* const entry = node->m_item;
            if (entry && a_point->point.x == entry->point.x && a_point->point.y == entry->point.y) {
                return entry;
            }
        }
    } else {
        for (BSSimpleList* node = this; node; node = node->m_pkNext) {
            TESRegionPoint* const entry = node->m_item;
            if (std::fabs(a_point->point.x - entry->point.x) <= a_tolerance &&
                std::fabs(a_point->point.y - entry->point.y) <= a_tolerance) {
                return entry;
            }
        }
    }
    return nullptr;
}

// Takes a point out of the list, or the point Find returns for it when the list does not hold this one, and deletes it
// when the list owns its points. The bounds are reset to an empty range. Returns false when there is nothing to take out.
bool TESRegionPointList::Function25a0e0(TESRegionPoint* a_point, float a_tolerance)
{
    if (!a_point) {
        return false;
    }
    if (!IsInList(a_point)) {
        a_point = Find(a_point, a_tolerance);
    }
    if (!a_point) {
        return false;
    }
    Remove(a_point, nullptr, nullptr);
    --iCount;
    if (ownsPointMemory) {
        delete a_point;
    }
    minimums.y = FLT_MAX;
    minimums.x = FLT_MAX;
    maximums.y = -FLT_MAX;
    maximums.x = -FLT_MAX;
    return true;
}
