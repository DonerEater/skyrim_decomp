// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through bhkExtraData_10c1c10.h; sibling decompilation code, names from a sibling symbol file through AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x10c1c10 bhkExtraData::LinkObject
// CI hash: 0x10c1c10 ?LinkObject@bhkExtraData@@UEAAXAEAVNiStream@@@Z
// kExtraDataMemoryContext, context, objectCount, i: GUESS(low)
// Adapted bodies: none
#include "bhkExtraData_10c1c10.h"

#include "bscore/AutoMemContext.h"

// The allocation context the Havok extra data switches to.
const std::uint32_t kExtraDataMemoryContext = 0x3E;

// Collects the objects this one was saved with.
void bhkExtraData::LinkObject(NiStream& a_stream)
{
    AutoMemContext context(kExtraDataMemoryContext);
    NiExtraData::LinkObject(a_stream);
    const std::uint32_t objectCount = a_stream.GetNumberOfLinkIDs();
    for (std::uint32_t i = 0; i < objectCount; ++i) {
        NiObject* object = a_stream.GetObjectFromLinkID();
        if (object) {
            unk18.Add(object);
        }
    }
}
