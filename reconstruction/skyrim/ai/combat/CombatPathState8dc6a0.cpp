// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted in part from the sibling body cited below, the rest from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x8dc6a0 CombatPathState8dc6a0::SaveGame
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140840000_6_f4.cpp:273 CombatProblematicTargets::SaveGame (CC0-1.0)
// Adapted bodies: the part of CombatPathState8dc6a0::SaveGame that writes the problematic targets
// count, problematic, refr: GUESS(low)
#include "CombatPathState8dc6a0.h"

void CombatPathState8dc6a0::SaveGame(BGSSaveGameBuffer* a_buffer)
{
    a_buffer->SaveReference(GetTarget(), 0);
    location.SaveGame(a_buffer);
    a_buffer->SaveValue(radius);
    timer.SaveGame(a_buffer);

    // The number of problematic targets, then the form and the end time of each.
    // NOTE: original tests the address of the list, although there always is one
    const std::uint32_t count = problematicTargets.GetTargets() ? problematicTargets.GetTargets()->QSize() : 0;
    a_buffer->SaveVariable(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        const CombatProblematicTargets::Target& problematic = problematicTargets.GetTargets()->QItems()[i];
        {
            RefrPointer17ebe0 refr(problematic.GetHandle());
            a_buffer->SaveForm(refr.get(), 0);
        }
        a_buffer->SaveValue(problematic.expireTime);
    }
}
