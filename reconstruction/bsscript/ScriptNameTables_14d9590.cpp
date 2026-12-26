// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d9590 ScriptNameTables::SetFirstPair
// CI hash: 0x14d9590 ?SetFirstPair@ScriptNameTables@@QEAAXIAEBVBSFixedString@@0@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ScriptNameTables_14d9590.h"

#include "bscore/AutoMemContext.h"

// Stores the two names at the same index of the first and second array.
void ScriptNameTables::SetFirstPair(std::uint32_t a_index, const BSFixedString& a_left, const BSFixedString& a_right)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x17);
    BSFixedString* const leftNames = first.items;
    BSFixedString&       leftName = leftNames[a_index];
    leftName.Copy(a_left);
    BSFixedString* const rightNames = second.items;
    BSFixedString&       rightName = rightNames[a_index];
    rightName.Copy(a_right);
}
