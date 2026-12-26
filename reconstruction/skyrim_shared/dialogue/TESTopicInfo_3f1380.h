// Source exposure: mixed (sibling sources; symbol names of the 2013 linker map and community declarations through the merged headers; the image's run-time type information; the pinned image listing; the sources of the included headers).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling bodies.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140610000_f_o2.cpp:473
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_3_o2.cpp:549 (KillTable)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESTopicInfo: EXE_RTTI; of its own only the static function is declared
// KillSDM: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_table_209deb0: GUESS(low); the name the merged bscore/Key174cf80.cpp gives it
// FreeStorage, ReleaseTable, a_storage, a_table, a_visit, a_releaseStorage, entry, remaining: GUESS(low)
// Table174cf80, BSTScatterTableBase, g_table209dee0, g_table209df10, g_table209df40, g_memoryManager, g_memoryManagerState, DestroyEntry*: declared and labelled in the included headers; the three DestroyEntry functions are named there after the clearing function of their table and stand at 0x3f47b0, 0x3f47d0 and 0x3f47e0
#pragma once

#include "../forms/TESForm_6b3a20.h"
#include "bscore/Key174cf80.h"
#include "bsscript/BSTScatterTableBase_22180.h"
#include "bsscript/BSTScatterTableBase_221a0.h"
#include "bsscript/BSTScatterTableBase_221b0.h"

// guess: what is known of each topic info beyond the form itself; four tables keyed by the form.
extern Table174cf80 g_table_209deb0;  // 0x209deb0

// Partial view: the members are left out.
class TESTopicInfo : public TESForm
{
public:
    static void KillSDM();
};
