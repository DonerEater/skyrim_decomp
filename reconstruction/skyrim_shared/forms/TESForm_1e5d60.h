// Source exposure: mixed (the pinned image listing; sibling sources; sibling symbol map; community headers; CrashLogger names; Fallout 4 PDB names through the included header; the executable's run-time type information).
// Code origin: declarations only, after the sources named in the labels; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file; bscore/BSTHashMap_3d5c70.h names those of the table
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140150000_3_o2.cpp:852 (an unnamed function there)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesform.cpp:590
// TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSSaveLoadGame, gBGSSaveLoadGame, BGSSaveLoadGame::Function616ee0, TESDataHandler::singleton, TESDataHandler::UpdateMinTempFormId: GUESS(low)
// a_removedForm, a_formId: GUESS(low)
// BSTHashMap, TESForm: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTHashMap_3d5c70.h"
#include "TESForm_2e1810.h"

class BGSSaveLoadGame
{
public:
    void Function616ee0(TESForm* a_removedForm);  // callee at 0x616ee0
};

extern BGSSaveLoadGame* gBGSSaveLoadGame;  // data at 0x3223e18

class TESDataHandler
{
public:
    void UpdateMinTempFormId(std::uint32_t a_formId);  // callee at 0x1bd9f0

    static TESDataHandler* singleton;  // data at 0x219ded8
};
