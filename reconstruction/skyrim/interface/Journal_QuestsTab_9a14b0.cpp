// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: written from the pinned image listing; the destructor repeats the merged unit unmapped/support/Journal_QuestsTab_9a3210.cpp
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a14b0 Journal_QuestsTab::~Journal_QuestsTab
// CI hash: 0x9a14b0 ??1Journal_QuestsTab@@UEAA@XZ
// Adapted bodies: Journal_QuestsTab::~Journal_QuestsTab, from the merged unit unmapped/support/Journal_QuestsTab_9a3210.cpp, which compares the deleting destructor
#include "Journal_QuestsTab_9a14b0.h"

// Cleans up the quest state when the flag at 0x30 is set; the script value and the movie view are released after that.
Journal_QuestsTab::~Journal_QuestsTab()
{
    if (hasActiveFilter) {
        CleanupQuests();
    }
}
