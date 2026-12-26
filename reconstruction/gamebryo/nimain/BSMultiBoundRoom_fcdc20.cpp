// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing and its run-time type information).
// Code origin: the destructor and the list class follow the merged unit for the deleting twin at 0xfce500 (unmapped/support/BSMultiBoundRoom_fce500); the array class follows the merged bscore/BSTArray.h, with an accessor for its elements.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfcdc20 BSMultiBoundRoom::~BSMultiBoundRoom
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// CI hash: 0xfcdc20 ??1BSMultiBoundRoom@@UEAA@XZ
// Adapted bodies: BSMultiBoundRoom::~BSMultiBoundRoom and NiTPointerList::Clear from reconstruction/unmapped/support/BSMultiBoundRoom_fce500 (CC0-1.0); BSTArray::Clear and BSTArray::~BSTArray from reconstruction/bscore/BSTArray.h, which treats the destructor as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTArray.h:427 (MIT); the same destructor also appears in powerof3/CommonLibSSE@654e55f include/RE/B/BSTArray.h:451 (GPL-3.0), and no code was adapted from the fork
#include "BSMultiBoundRoom_fcdc20.h"

// Empties the lists and the array; the members do the same again on their own before the node class underneath is destroyed.
BSMultiBoundRoom::~BSMultiBoundRoom()
{
    portalList.Clear();
    occluderList.Clear();
    joinedMultiBoundList.Clear();
    lights.Clear();
}
