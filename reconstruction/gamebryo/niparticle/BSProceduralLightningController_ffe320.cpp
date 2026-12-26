// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling bodies through the shared headers bscore/BSTArray.h and gamebryo/nimain/NiPointer.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xffe320 BSProceduralLightningController_ffe320::dtor_deleting
// CI hash: 0xffe320 ??_GBSProceduralLightningController_ffe320@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "BSProceduralLightningController_ffe320.h"

// guess: wait for the tasklet group to finish, then delete the tasklet.
BSProceduralLightningController_ffe320::~BSProceduralLightningController_ffe320()
{
    TaskletManager_ffe320::GetSingleton_ec3870()->Finish_ec3aa0(&taskGroupHandle, true);
    delete tasklet;
    tasklet = nullptr;
}
