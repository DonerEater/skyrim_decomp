// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: CC0-1.0
// 0xfd8670 ResourceIDTable::GetIDs
// CI hash: 0xfd8670 ?GetIDs@ResourceIDTable@@SAPEBUID@BSResource@@XZ
#include "ResourceIDTable_fd8670.h"

// The table is made on the first call and stays for the rest of the run.
const BSResource::ID* ResourceIDTable::GetIDs()
{
    static ResourceIDTable table;
    return table.ids;
}
