// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via bscore/BSTArray.h; the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x320b50 BGSListForm_320b50::~BGSListForm_320b50
// CI hash: 0x320b50 ??_GBGSListForm_320b50@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BGSListForm_320b50.h"

// Under the list's memory context, empties the list and frees the separately allocated added entries.
BGSListForm_320b50::~BGSListForm_320b50()
{
    AutoMemContext context(kListContext);
    forms.Clear();
    scriptAddedFormCount = 0;
    delete scriptAddedTempForms;
    scriptAddedTempForms = nullptr;
}
