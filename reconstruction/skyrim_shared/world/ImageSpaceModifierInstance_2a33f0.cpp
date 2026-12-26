// Source exposure: mixed (sibling decompilation code; community headers through ImageSpaceModifierInstance_2a33f0.h; CrashLogger PDB names and layouts through SimpleListDeletingDtor.h; names from a sibling symbol file through MemoryManager.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2a33f0 ImageSpaceModifierInstance::Function2a33f0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140ce6bf0.cpp:209 BGSSaveLoadGlobalData::RevertEffects (CC0-1.0)
// Adapted bodies: ImageSpaceModifierInstance::Function2a33f0
// node, modifier, held: GUESS(low)
#include "ImageSpaceModifierInstance_2a33f0.h"

void ImageSpaceModifierInstance::Function2a33f0()
{
    BSSimpleList<NiPointer<ImageSpaceModifierInstance>>* node = &g_tes32303b8->activeImageSpaceModifiers;
    while (node) {
        ImageSpaceModifierInstance* modifier = node->m_item;
        if (modifier == this) {
            // Removing the node must not delete the effect while this function still runs.
            NiPointer<ImageSpaceModifierInstance> held = modifier;
            node->Remove(held, nullptr, nullptr);
        } else {
            node = node->m_pkNext;
        }
    }
}
