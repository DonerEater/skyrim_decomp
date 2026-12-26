// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x789ef0 BSTempEffectArray::RemoveIf<CellEffectPredicate>
// CI hash: 0x789ef0 ??$RemoveIf@VCellEffectPredicate@@@BSTempEffectArray@@QEAAXAEBVCellEffectPredicate@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_f4.cpp:935-947 resembles this function: RemoveTempEffectsForCell of a later game walks its lists with the same kind of predicate (read while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "ProcessLists_789ef0.h"

// Removes the effects that go away with a cell.
template void BSTempEffectArray::RemoveIf(const CellEffectPredicate& a_function);
