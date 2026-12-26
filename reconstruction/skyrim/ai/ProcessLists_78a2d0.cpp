// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; ActorPtr in ProcessLists_219e570.h follows bscore/CountedReference.h and skyrim_shared/refs/BSPointerHandle_2e7400.h
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x78a2d0 ForEachActor<CollectShownActors>
// CI hash: 0x78a2d0 ??$ForEachActor@VCollectShownActors@@@@YA?AW4ForEachResult@@AEBV?$BSTArray@V?$BSPointerHandle@VActor@@@@VBSTArrayHeapAllocator@@@@AEBVCollectShownActors@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 (same original double-store NiPointer copy shape as ActorPtr in ProcessLists_219e570.h; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1400e0000_1_f4.cpp:19 (Attach helper shape for ActorPtr in ProcessLists_219e570.h; CC0-1.0)
// Adapted bodies: none in this file; ActorPtr::ActorPtr and Attach in ProcessLists_219e570.h follow bscore/CountedReference.h and skyrim_shared/refs/BSPointerHandle_2e7400.h (same shape as momusdigital/f4_decomp@ac7151ed include/NiPointer.h:19 and src/f4staging/f4blk_1400e0000_1_f4.cpp:19, CC0-1.0).
#include "ProcessLists_78a2d0.h"

// Collects the actors that are shown.
template ForEachResult ForEachActor(const ActorHandleArray& a_handles, const CollectShownActors& a_function);
