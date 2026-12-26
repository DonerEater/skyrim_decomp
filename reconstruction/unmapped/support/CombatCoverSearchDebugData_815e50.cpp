// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// CombatCoverSearchDebugData, sub_1407678C0: CRASHLOGGER_PDB(59818@2026.10.24)
// 0x815e50 CombatCoverSearchDebugData::sub_1407678C0
// CI hash: 0x815e50 ?sub_1407678C0@CombatCoverSearchDebugData@@QEAAXPEAVCoverSaveBuffer@@@Z
#include "CombatCoverSearchDebugData_815e50.h"

// Serializes combat cover search debug entries to the save buffer through a debug stream.
void CombatCoverSearchDebugData::sub_1407678C0(CoverSaveBuffer* buffer)
{
    CoverSearchDebugBase::SaveGame(buffer);
    SaveCoverField10(buffer, field10);

    CoverDebugStream stream(buffer);
    CoverDebugStreamBase* streamBase = &stream;
    const CoverDebugArray* arr = &entries18;
    // NOTE: original tests the address of the member array for null, which cannot fail here.
    const std::uint32_t count = arr ? entries18.size10 : 0;
    buffer->SaveCount(count);

    for (std::uint32_t i = 0; i < count; ++i)
    {
        const CoverDebugEntry& entry = arr->data00[i];
        CoverDebugNode* node = entry.node00;
        std::uint32_t nodeID = 0;
        if (node)
        {
            nodeID = node->id00;
        }
        streamBase->WriteNodeID(nodeID);
        streamBase->WriteUInt16(entry.val08);
        streamBase->WriteUInt32(entry.val10);
        buffer->SaveDataEndian(&entry.field18, 4, 4, 0);
        buffer->SaveDataEndian(&entry.field1C, 4, 4, 0);
    }
}
