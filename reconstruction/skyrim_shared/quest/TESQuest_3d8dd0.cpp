// Source exposure: mixed (community declarations; sibling sources; CrashLogger PDB names; the pinned image listing).
// Code origin: drafted from the pinned image listing before the cited sibling declarations were read; names from them are labelled in the header, offsets come from the listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405d0000_d_o2.cpp:733
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d8dd0 TESQuest::GetAllMatchingInfosFunctor::operator()
// CI hash: 0x3d8dd0 ??RGetAllMatchingInfosFunctor@TESQuest@@QEAA?AW4ForEachResult@BSContainer@@PEAVTESTopic@@@Z
// Adapted bodies: none
#include "TESQuest_3d8dd0.h"

// Collects the matching lines of a topic of the wanted subtype and stops the walk over the topics once there are some.
BSContainer::ForEachResult TESQuest::GetAllMatchingInfosFunctor::operator()(TESTopic* a_topic)
{
    if (a_topic && a_topic->data.subtype == subtype) {
        found = a_topic->GetAllMatchingInfos(infos, dispositionFailure, ObjectRefPtr17ebe0(speaker).get(), ObjectRefPtr17ebe0(listener).get(),
                                             isConversation, previousTopic, nullptr);
    }
    return found ? BSContainer::ForEachResult::kStop : BSContainer::ForEachResult::kContinue;
}
