// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; through bscore/MemoryManager.h, symbol-file names; through bscore/AutoMemContext.h, sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1085d70 hkPackedNiTriStripsData::~hkPackedNiTriStripsData
// CI hash: 0x1085d70 ??1hkPackedNiTriStripsData@@UEAA@XZ
// Adapted bodies: none
// kHavokMemoryContext, context: GUESS(low); the value is the one the function sets
#include "hkPackedNiTriStripsData_1085d70.h"

#include "bscore/AutoMemContext.h"

namespace
{
constexpr std::uint32_t kHavokMemoryContext = 0x35;
}

// Gives back the four buffers of the mesh in the allocation context of the collision code.
hkPackedNiTriStripsData::~hkPackedNiTriStripsData()
{
    AutoMemContext context(kHavokMemoryContext);
    delete[] unk20;
    delete[] unk28;
    delete[] unk38;
    delete[] unk30;
}
