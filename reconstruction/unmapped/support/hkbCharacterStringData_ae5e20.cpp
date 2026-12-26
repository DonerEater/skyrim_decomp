// Source exposure: mixed (the pinned image listing and its run-time type information; through unmapped/support/hkbCharacterStringData_add100.h, community headers and CrashLogger PDB names, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0xae5e20 hkbCharacterStringData::GetVtable
// CI hash: 0xae5e20 ?GetVtable@hkbCharacterStringData@@SAPEBXXZ
// Adapted bodies: none.
#include "hkbCharacterStringData_ae5e20.h"

// The table pointer of an object built in place on the stack; nothing is destroyed afterwards.
const void* hkbCharacterStringData::GetVtable()
{
    std::uint8_t buffer[sizeof(hkbCharacterStringData)];
    hkFinishLoadedObjectFlag flag;
    flag.m_finishing = 0;
    return *reinterpret_cast<const void* const*>(new (buffer) hkbCharacterStringData(flag));
}
