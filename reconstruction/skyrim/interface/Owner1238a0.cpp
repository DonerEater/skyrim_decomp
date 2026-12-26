// Source exposure: mixed (the pinned image listing; names from the run-time type information and community declarations, through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1238a0 Owner1238a0::GetCreation
// CI hash: 0x1238a0 ?GetCreation@Owner1238a0@@QEAAAEAVCreationInfo@@I@Z
// Adapted bodies: none.
#include "Owner1238a0.h"

// Returns the creation with that number. The caller keeps the number inside the list: nothing checks it.
CreationInfo& Owner1238a0::GetCreation(std::uint32_t a_index)
{
    return static_cast<CreationInfo*>(g_creations369ade8.data)[a_index];
}
