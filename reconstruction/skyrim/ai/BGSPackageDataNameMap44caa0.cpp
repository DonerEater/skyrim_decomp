// Source exposure: mixed (the pinned image listing; community headers; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x44caa0 BGSPackageDataNameMap44caa0::Remove44caa0
// CI hash: 0x44caa0 ?Remove44caa0@BGSPackageDataNameMap44caa0@@QEAA_NC@Z
// Adapted bodies: none.
#include "BGSPackageDataNameMap44caa0.h"

// Removes the name with the uid. Tells whether there was one.
bool BGSPackageDataNameMap44caa0::Remove44caa0(std::int8_t a_uid)
{
    const std::uint32_t index = nameMap.Find(a_uid);
    const bool found = index != kNoIndex44caa0;
    if (found) {
        nameMap.Erase(index);
    }
    return found;
}
