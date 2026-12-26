// Source exposure: mixed (the pinned image listing; community headers; sibling sources).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TESQuest::Function3d5c70, whose loop follows TESQuest::CheckIsLocAlreadyAliased of the cited sibling file (CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405e0000_2_o2.cpp:105
// bFound, kIter: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// guard, handle, reference: GUESS(low); other names are labelled in the header
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d5c70 TESQuest::Function3d5c70
#include "TESQuest_3d5c70.h"

// Tells whether one of the quest's aliases is filled by the reference with the given form ID.
bool TESQuest::Function3d5c70(std::uint32_t a_refID) const
{
    using ConstIterator = BSTHashMap<std::uint32_t, ObjectRefHandle>::ConstIterator;

    const BSReadLockGuard guard(aliasAccessLock);
    bool                  bFound = false;
    ConstIterator         kIter = refAliasMap.BeginImpl();
    while (kIter != refAliasMap.EndImpl() && !bFound) {
        ObjectRefHandle handle{ g_invalidHandle219e55c };
        kIter.GetValue(handle);
        ++kIter;
        const RefPtr17ebe0 reference(handle);
        if (reference && reference->formID == a_refID) {
            bFound = true;
        }
    }
    return bFound;
}
