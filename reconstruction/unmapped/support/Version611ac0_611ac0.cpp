// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x611ac0 Version611ac0::IsOlder
// CI hash: 0x611ac0 ?IsOlder@Version611ac0@@SA_NVContent125ac80@@U1@@Z
// Adapted bodies: none
#include "Version611ac0_611ac0.h"

// The comparison works on a copy of the kept version.
bool Version611ac0::IsOlder(Content125ac80 a_record, Version611ac0 a_version)
{
    Entry611ac0* entry = FindEntry611ac0(a_record);
    if (entry) {
        const Version611ac0 kept(entry->version);
        return IsLess(a_version, kept);
    }
    return false;
}
