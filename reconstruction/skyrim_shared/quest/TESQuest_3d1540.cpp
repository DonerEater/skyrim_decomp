// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x3d1540 TESQuest::Function3d1540
#include "TESQuest_3d1540.h"

// SceneCursor: GUESS(low)
struct SceneCursor
{
    BGSScene** it;
    BGSScene** end;
};

// Run two scene update passes over the quest scene array when the global counter is zero.
void TESQuest::Function3d1540()
{
    if (count != 0) {
        SceneCursor cursor{data, data + count};
        while (cursor.it != cursor.end) {
            BGSScene* scene = *cursor.it;
            if (scene && scene->flagB0 != 0 && !(g_globalState->count160 > 0)) {
                scene->Function3a76b0();
            }
            ++cursor.it;
        }
    }

    if (!(g_globalState->count160 > 0) && count != 0) {
        SceneCursor cursor{data, data + count};
        while (cursor.it != cursor.end) {
            BGSScene* scene = *cursor.it;
            if (scene && scene->flagB0 != 0) {
                scene->Function3a7970();
            }
            ++cursor.it;
        }
    }
}
