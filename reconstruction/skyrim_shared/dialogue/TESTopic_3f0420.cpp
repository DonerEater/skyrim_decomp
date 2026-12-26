// Source exposure: mixed (sibling sources; community headers; the pinned image listing).
// Code origin: drafted from the pinned image listing and adapted from the cited sibling body; names are labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14061c240.cpp:49
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14019a8e0.cpp:44 resembles BSScrapArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3f0420 TESTopic::InsertTopicInfosAt
// Adapted bodies: TESTopic::InsertTopicInfosAt, from the cited CC0 sibling
#include "TESTopic_3f0420.h"

// Inserts the given infos into the topic's info list at an index; the list always moves to a new block.
void TESTopic::InsertTopicInfosAt(std::uint32_t auiIndex, BSScrapArray<TESTopicInfo*>& arInsertA)
{
    if (arInsertA.QSize()) {
        TESTopicInfo** newInfos = new TESTopicInfo*[numTopicInfos + arInsertA.QSize()];
        std::uint32_t i;
        for (i = 0; i < auiIndex; ++i) {
            newInfos[i] = topicInfos[i];
        }
        for (i = 0; i < arInsertA.QSize(); ++i) {
            newInfos[auiIndex + i] = arInsertA[i];
        }
        // NOTE: original: i already starts at the index, which is added a second time here.
        for (i = auiIndex; i < numTopicInfos; ++i) {
            newInfos[arInsertA.QSize() + i + auiIndex] = topicInfos[i];
        }
        delete[] topicInfos;
        topicInfos = newInfos;
        numTopicInfos += arInsertA.QSize();
    }
}
