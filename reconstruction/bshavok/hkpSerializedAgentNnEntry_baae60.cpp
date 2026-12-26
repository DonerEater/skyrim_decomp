// Source exposure: mixed (the pinned image listing, its run-time type information and its class descriptions; through hkReferencedObject_af3a50.h, CommonLibSSE-NG declarations and CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xbaae60 hkpSerializedAgentNnEntry::hkpSerializedAgentNnEntry
// CI hash: 0xbaae60 ??0hkpSerializedAgentNnEntry@@QEAA@XZ
// Adapted bodies: none.
#include "hkpSerializedAgentNnEntry_baae60.h"

// No bodies and no contact points yet.
hkpSerializedAgentNnEntry::hkpSerializedAgentNnEntry() :
    bodyA(nullptr),
    bodyB(nullptr),
    bodyAId(-1),
    bodyBId(-1),
    useEntityIds(false)
{
    // 0x0103 with its low byte first: a reader sees here which byte order the writer had
    endianCheckBuffer[0] = 3;
    endianCheckBuffer[1] = 1;
    endianCheckBuffer[2] = 0;
    endianCheckBuffer[3] = 0;
    version = 1;
}
