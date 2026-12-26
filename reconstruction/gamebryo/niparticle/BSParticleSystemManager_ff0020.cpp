// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations and sibling symbol-file names through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSParticleSystemManager: EXE_RTTI
// CreateMasterSystem, a_object, master: GUESS(low)
// 0xff0020 BSParticleSystemManager::CreateMasterSystem
// CI hash: 0xff0020 ?CreateMasterSystem@BSParticleSystemManager@@SAPEAVBSMasterParticleSystem@@PEAVNiAVObject@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "BSParticleSystemManager_ff0020.h"

// Puts the object under a new master particle system when the check at 0xff0530 accepts it without a master.
BSMasterParticleSystem* BSParticleSystemManager::CreateMasterSystem(NiAVObject* a_object)
{
    BSMasterParticleSystem* master = nullptr;
    if (Functionff0530(a_object, nullptr)) {
        master = new BSMasterParticleSystem;
        Functionff0440(a_object, master);
        master->AttachChild(a_object, true);
        master->UpdateParticleSystemList();
    }
    return master;
}
