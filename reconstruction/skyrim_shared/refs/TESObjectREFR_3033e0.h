// Source exposure: mixed (sibling sources; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies; layout, form type and sizes come from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140480000_2_f4.cpp:162
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00560000_od.cpp:1460
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bscore/bssimplelist.inl:62
// Adapted bodies: BSSimpleList::RemoveAll, after bssimplelist.inl:62; the shared headers name those of their helpers
// BSSimpleList::RemoveAll: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); its callback follows the merged unmapped/support/FreeFunction_17f6b0.cpp
// ObjectRefHandleList, a_destroy, a_context: GUESS(low)
// TESForm, TESObjectREFR, ExtraDataList, Actor, AIProcess: from skyrim_shared/refs/TESObjectREFR_6b2000.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_6b2000.h"

using ObjectRefHandleList = BSSimpleList<ObjectRefHandle>;
static_assert(sizeof(ObjectRefHandleList) == 0x10, "ObjectRefHandleList size");

// Drops every element of a list; the other nodes go to the callback, or are deleted when there is none.
template <class T>
inline void BSSimpleList<T>::RemoveAll(DestroyCallback a_destroy, void* a_context)
{
    while (next) {
        BSSimpleList* const after = next->next;
        next->next = nullptr;
        if (a_destroy) {
            a_destroy(next, a_context);
        } else {
            delete next;
        }
        next = after;
    }
    item = T();
}
