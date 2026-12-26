// Source exposure: mixed (the pinned image listing; run-time type information; sibling sources; sibling symbol map; community headers).
// Code origin: drafted from the pinned image listing before the cited sibling body was read, except the bodies named under Adapted bodies; names are labelled in the header.
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations in the included bssystem/IOTask.h; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1405f0000_7_f4_mbstarray.cpp:86
// 0x3e0a50 QueuedPromoteQuestTask::Run
// Adapted bodies: BSTArray::Add (header) from fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission), through the merged bscore/BSTArray_ce0a20.h; the release of an array (header) follows the merged bscore/BSTArray.h; BSTArray::RemoveAt (header) from src/f4staging/f4blk_1405d0000_9_o2.cpp:471 of momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "QueuedPromoteQuestTask_3e0a50.h"

namespace
{
// The memory context the task works under.
constexpr std::uint32_t kPromoteMemoryContext = 0x67;
}

// Looks up, location by location, where the wanted references are, then loads them all and tells the quest.
void QueuedPromoteQuestTask::Run()
{
    AutoMemContext memoryContext(kPromoteMemoryContext);

    for (std::uint32_t i = 0; i < LocationReferencesArray.QSize(); ++i) {
        BGSLocation* const        location = LocationReferencesArray[i].pLocation;
        BSTArray<UnloadedRefData> references;
        location->LoadPersistentRefChunk(references);
        const std::uint32_t referenceCount = references.QSize();
        const std::uint32_t wantedCount = LocationReferencesArray[i].ReferenceIDArray.QSize();
        for (std::uint32_t j = 0; j < wantedCount; ++j) {
            const std::uint32_t wantedID = LocationReferencesArray[i].ReferenceIDArray[j];
            for (std::uint32_t k = 0; k < referenceCount; ++k) {
                if (references[k].iRefID == wantedID) {
                    RefDataArray.Add(references[k]);
                    break;
                }
            }
        }
    }
    QueuedPromoteReferencesTask::Run();
    pQuest->Function3da3d0();
}
