// Source exposure: mixed (the executable's run-time type information; community declarations; the anonymous Fallout 4 sibling source named below; a sibling body named below, found by the origin check after drafting; the pinned image listing; through BSSimpleList.h, community declarations, Fallout 4 symbol-file names and sibling sources)
// Code origin: adapted from the cited sibling body; layout checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140160000_6_o2.cpp:115 (similar body: TESReactionForm::~TESReactionForm, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1ef970 TESReactionForm::~TESReactionForm
// CI hash: 0x1ef970 ??1TESReactionForm@@UEAA@XZ
// Adapted bodies: TESReactionForm::~TESReactionForm, from the sibling body cited below
// Sibling source: fo4-private@1b765c70 src/Shared/FormComponents/TESReactionForm.cpp:21
#include "TESReactionForm_1ef970.h"

// Frees the reactions; the list itself goes with the members.
TESReactionForm::~TESReactionForm()
{
    FreeReactionList();
}
