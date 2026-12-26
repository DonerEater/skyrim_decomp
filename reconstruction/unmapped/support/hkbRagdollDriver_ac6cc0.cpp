// Source exposure: mixed (community declarations; CrashLogger PDB names; sibling declarations through hkBool.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xac6cc0 hkbRagdollDriver::Functionac6cc0
// CI hash: 0xac6cc0 ?Functionac6cc0@hkbRagdollDriver@@QEAA_KXZ
// Adapted bodies: none.
#include "hkbRagdollDriver_ac6cc0.h"

// Sets the flag at 0xCA and returns the member at 0x90.
std::uint64_t hkbRagdollDriver::Functionac6cc0()
{
    unkCA = true;
    return unk90;
}
