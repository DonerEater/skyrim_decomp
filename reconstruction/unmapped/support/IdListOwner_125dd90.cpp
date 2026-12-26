// Source exposure: mixed (sibling fo4-private body of BSTArray::Add, through the included BSTArray_3aa130.h; 2013 map symbol names and community headers through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x125dd90 IdListOwner_125dd90::AddUnique
// CI hash: 0x125dd90 ?AddUnique@IdListOwner_125dd90@@QEAAXI@Z
// Adapted bodies: none.
#include "IdListOwner_125dd90.h"

// Adds a_id to the list once; zero is not added.
void IdListOwner_125dd90::AddUnique(std::uint32_t a_id)
{
    if (a_id != 0) {
        ids.AddUnique(a_id);
    }
}
