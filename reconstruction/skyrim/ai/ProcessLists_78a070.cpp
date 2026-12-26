// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78a070 BSTempEffectArray::RemoveIf<UpdateEffectPredicate>
// CI hash: 0x78a070 ??$RemoveIf@VUpdateEffectPredicate@@@BSTempEffectArray@@QEAAXAEBVUpdateEffectPredicate@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_d_o2.cpp:795-840 resembles this function: UpdateGlobalEffects of a later game does the same kind of work (read while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none.
#include "ProcessLists_78a070.h"

// Updates the effects and removes the ones that ended.
template void BSTempEffectArray::RemoveIf(const UpdateEffectPredicate& a_function);
