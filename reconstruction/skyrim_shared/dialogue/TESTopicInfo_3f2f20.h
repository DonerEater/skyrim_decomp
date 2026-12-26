// Source exposure: mixed (sibling sources; community headers; merged units, one of them with names from a sibling symbol map; the pinned image listing; the sources the included headers name).
// Code origin: written from the pinned image listing; the append comes from the included list header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140620000_1_f4_mbstarray.cpp:370
// TESTopicInfo, InfoList: from skyrim_shared/dialogue/TESTopicInfo_3f4a40.h; BSTHashMap: from bscore/BSTHashMap_3dad50.h; BSSimpleList: from bscore/BSSimpleList_3f31b0.h; labelled there
// InfoListMap, g_infoLists209df38, list: GUESS(low)
#pragma once

#include "bscore/BSTHashMap_3dad50.h"
#include "skyrim_shared/dialogue/TESTopicInfo_3f4a40.h"

// Keeps a list of infos for a topic info.
using InfoListMap = BSTHashMap<const TESTopicInfo*, InfoList*>;

extern InfoListMap g_infoLists209df38;  // rva: 0x209df38
