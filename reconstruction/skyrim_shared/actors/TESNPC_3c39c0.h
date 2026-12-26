// Source exposure: mixed (community declarations; sibling sources; sibling symbol map; merged units; the pinned image listing; the sources of the included shared headers).
// Code origin: adapted from the cited sibling bodies and corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405b0000_9_o2.cpp:78
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405c0000_d_o2.cpp:234 (the merge step)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESNPCHelper, MergeHeadPartsFunctor, MergeHeadPartsFunctor::headParts, usedFlags: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// a_part, used, repeatable, mergeHeadParts, defaults, part, last: GUESS(low)
// a_headParts, a_usedFlags: GUESS(low)
// From the included headers, labelled there: BSTArray, BSScrapArray, BSContainer (bscore/BSTArray_3c39c0.h); TESNPC, TESRace, BGSHeadPart (skyrim_shared/actors/TESActorBase_3c2940.h)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_3c39c0.h"
#include "skyrim_shared/actors/TESActorBase_3c2940.h"

namespace TESNPCHelper
{
// Collects head parts and their extra parts in one list; a type that must be unique is taken once.
struct MergeHeadPartsFunctor
{
    // Collects into a_headParts and notes the types taken in a_usedFlags.
    MergeHeadPartsFunctor(BSScrapArray<BGSHeadPart*>& a_headParts, std::uint32_t& a_usedFlags) :
        headParts(a_headParts), usedFlags(a_usedFlags)
    {}

    // Collects one head part.
    BSContainer::ForEachResult operator()(BGSHeadPart* a_part) const
    {
        if (a_part) {
            const std::uint32_t used = usedFlags & (1 << static_cast<std::uint32_t>(a_part->type));
            const bool          repeatable = !BGSHeadPart::GetMustHeadPartBeUnique(a_part->type);
            if (!used || repeatable) {
                if (headParts.GetItemIndex(a_part) == BSTArrayBase::kNotFound) {
                    headParts.Add(a_part);
                }
                usedFlags |= 1 << static_cast<std::uint32_t>(a_part->type);
                // NOTE: original, as the cited merge step: the extra parts get a collector of their own, for the same list and flags
                a_part->extraParts.ForEach(MergeHeadPartsFunctor(headParts, usedFlags));
            }
        }
        return BSContainer::Continue;
    }

    BSScrapArray<BGSHeadPart*>& headParts;  // 00
    std::uint32_t&              usedFlags;  // 08
};
}
