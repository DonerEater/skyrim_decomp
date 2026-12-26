// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations, names from the 2013 map, sibling names and bodies and CrashLogger PDB names through the shared headers bscore/BSTArray_ce0a20.h, bssystem/NiStream.h and bscore/MemoryManager.h; the CrashLogger PDB NiStream and NiObjectGroup layout records; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names except the CrashLogger names labelled in the header; the array and stream come from the included headers.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee7e50 BSStream_ee7e50::LoadObjectGroups
// Adapted bodies: none in this unit; the included array header lists its own.
#include "BSStream_ee7e50.h"

// Read the group count and then one buffer size per group, building a group for each; slot 0 stays empty.
void BSStream_ee7e50::LoadObjectGroups()
{
    std::uint32_t count;
    stream298->read(&count, 1);
    ++count;
    SetAllocSize_ee7e50(groups, count);
    groups.AddUnchecked(nullptr);
    for (std::uint32_t i = 1; i < count; ++i) {
        std::uint32_t bufferSize;
        stream298->read(&bufferSize, 1);
        groups.Add(new NiObjectGroup_ee7e50(bufferSize));
    }
}
