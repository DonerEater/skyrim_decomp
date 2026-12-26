// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x54a170 BGSFootIkRaycastInterfaceDB::BGSFootIkRaycastInterfaceDB
// CI hash: 0x54a170 ??0BGSFootIkRaycastInterfaceDB@@QEAA@XZ
// 0x54a6e0 BGSFootIkRaycastInterfaceDB::CreateSingleton
// CI hash: 0x54a6e0 ?CreateSingleton@BGSFootIkRaycastInterfaceDB@@SAXXZ
// Adapted bodies: none.
#include "BGSFootIkRaycastInterfaceDB_54a170.h"

#include <new>

// Construct the foot-IK raycast interface singleton, initialize its hash map, and reserve array capacity.
BGSFootIkRaycastInterfaceDB::BGSFootIkRaycastInterfaceDB()
    : FootIkBase()
    , FootIkSingletonBase<BGSFootIkRaycastInterfaceDB>()
    , map10(50u)
    , array40()
{
    array40.Reserve(50u);
}

// The constructor stores the object in the singleton pointer; creating it does so once more.
void BGSFootIkRaycastInterfaceDB::CreateSingleton()
{
    if (!g_footIkSingleton) {
        g_footIkSingleton = new (&g_footIkStorage) BGSFootIkRaycastInterfaceDB();
    }
    g_footIkInterface = g_footIkSingleton;
}
