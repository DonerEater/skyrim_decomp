// Source exposure: mixed (community declarations through the shared headers TESQuest.h and dialogue/TESTopic.h; the array and map families through bscore/BSTArray_ce0a20.h and bscore/BSTHashMap_3d5c70.h, which carry sibling, sibling symbol map and CrashLogger PDB labels of their own; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, TESQuest::CollectTopicsWithoutInfos, TESQuest::ForEachBranchedTopicArray, TESQuest::TopicArray, TESQuest::topics, TESQuest::kTotal, TESQuest::kBranchedTotal: declared and labelled in the included TESQuest.h
// TESTopic, TESTopic::numTopicInfos: declared and labelled in the included dialogue/TESTopic.h
// BSTArray, BSScrapArrayAllocator, Iterator, Begin, End, AddUnique: declared and labelled in the included bscore/BSTArray_ce0a20.h
// addTopics, a_list, it, last, topic, i: GUESS(low)
#pragma once

#include "skyrim_shared/dialogue/TESTopic.h"
#include "TESQuest.h"
