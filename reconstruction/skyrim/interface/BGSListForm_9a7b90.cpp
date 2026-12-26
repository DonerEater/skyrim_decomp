// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling-build symbol names; the executable's run-time type information; the pinned image listing).
// Code origin: written from the pinned image listing; the array and its iterators are adapted from skyrim_shared/forms/BGSListForm_3202f0.h; names as labelled in the header
// Adapted bodies: BSTArray, BSTArrayConstIterator, BSTArrayIterator, from the merged unit skyrim_shared/forms/BGSListForm_3202f0.h (MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x9a7b90 BGSListForm::ForEachForm<NamedFormCollector_9a7b90>
// 0x9a7d60 BGSListForm::ForEachForm<NamedFormCollector_9a7d60>
// CI hash: 0x9a7b90 ??$ForEachForm@VNamedFormCollector_9a7b90@@@BGSListForm@@QEAAXAEAVNamedFormCollector_9a7b90@@@Z
// CI hash: 0x9a7d60 ??$ForEachForm@VNamedFormCollector_9a7d60@@@BGSListForm@@QEAAXAEAVNamedFormCollector_9a7d60@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
#include "BGSListForm_9a7b90.h"

// Appends every listed form to the script array of the collector.
template void BGSListForm::ForEachForm<NamedFormCollector_9a7b90>(NamedFormCollector_9a7b90& a_visitor);

// The same loop for the second collector.
template void BGSListForm::ForEachForm<NamedFormCollector_9a7d60>(NamedFormCollector_9a7d60& a_visitor);
