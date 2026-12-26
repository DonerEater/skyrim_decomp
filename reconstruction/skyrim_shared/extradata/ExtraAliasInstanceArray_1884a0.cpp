// Source exposure: mixed (community declarations; sibling sources; run-time type information; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_f_f4.cpp:997
// 0x1884a0 ExtraAliasInstanceArray::Function1884a0
// Adapted bodies: ExtraAliasInstanceArray::Function1884a0 follows the loop of ExtraAliasInstanceArray::FinishLoadGame (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400b0000_f_f4.cpp:997, CC0-1.0) with another test
#include "ExtraAliasInstanceArray_1884a0.h"

// Takes the given reference out of every listed alias that its quest has filled with something else.
void ExtraAliasInstanceArray::Function1884a0(TESObjectREFR* a_ref)
{
    BSWriteLockGuard guard(lock);
    for (std::uint32_t i = 0; i < aliases.QSize(); ++i) {
        const BGSRefAliasInstanceData* const instance = aliases[i];
        BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>> filledRef(instance->quest->CreateRefHandleByAliasID(instance->alias->aliasID));
        if (a_ref && filledRef.get() != a_ref) {
            instance->alias->RemoveFromRef(a_ref->CreateRefHandle());
            // the call removes the entry from the array
            --i;
        }
    }
}
