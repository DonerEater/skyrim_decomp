// Source exposure: mixed (community headers; sibling sources; the pinned image listing and its run-time type information; through the merged units, sibling symbol map).
// Code origin: drafted from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xbea4f0 AnimationStreamLoadGame::Functionbea4f0
// Adapted bodies: none in this file; the included headers name those of the array and of ID
#include "AnimationStreamLoadGame_bea4f0.h"

// guess: reads the names of the files a saved animation needs; tells whether there is one.
bool AnimationStreamLoadGame::Functionbea4f0(BSScrapArray<BSResource::ID>& a_files, bool* a_flag)
{
    std::uint32_t count = 0;
    a_files.Clear();
    if (GetVersion() >= kFirstVersionWithFlag) {
        ReadFlag(a_flag);
    }
    if (ReadCount(count)) {
        a_files.SetAllocSize(count);
        BSResource::ID id;
        for (std::uint32_t i = 0; i < count; ++i) {
            if (ReadID(id) && !id.IsEmpty()) {
                a_files.Add(id);
            }
        }
    }
    return a_files.size > 0;
}
