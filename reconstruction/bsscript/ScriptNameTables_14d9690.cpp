// Source exposure: mixed (the pinned image listing; community declarations, sibling symbol-file names and sibling sources through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14d9690 ScriptNameTables_14d9690::SetSecondPair
// CI hash: 0x14d9690 ?SetSecondPair@ScriptNameTables_14d9690@@QEAAXIAEBVBSFixedString@@0@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "ScriptNameTables_14d9690.h"

#include "bscore/AutoMemContext.h"

// Stores the two names at the same index of the third and fourth array.
void ScriptNameTables_14d9690::SetSecondPair(std::uint32_t a_index, const BSFixedString& a_left, const BSFixedString& a_right)
{
    // The id selects a memory context; what this value stands for is not known.
    AutoMemContext context(0x17);
    BSFixedString* const leftNames = third.items;
    BSFixedString&       leftName = leftNames[a_index];
    leftName.Copy(a_left);
    BSFixedString* const rightNames = fourth.items;
    BSFixedString&       rightName = rightNames[a_index];
    rightName.Copy(a_right);
}
