// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x74c080 PlayerCharacter_74c080::Function74c080
// Adapted bodies: none.
#include "PlayerCharacter_74c080.h"

// Refreshes the player: state outside ragdoll, the mount, both 3D roots and a notification.
void PlayerCharacter_74c080::Function74c080()
{
    if (!(flagsC8 & 0x3C000) && !IsInRagdollState_687c20()) {
        Refresh_7dd0f0();
    }
    Update287();
    if (IsOnMount_285a30()) {
        const Handle74c080 mount = GetMountHandle_6d3120();
        if (mount.value != g_invalidHandle_219e55c.value) {
            HandleMount_784240(mount, true);
        }
    }
    if (Object74c080* root = Get3D(false)) {
        UpdateData74c080 data = {g_updateTime_219e5f0, 0x2001};
        root->Update_ee0930(data);
    }
    Notify_ec1dd0(1, 7);
    if (Object74c080* root = Get3D(true)) {
        UpdateData74c080 data = {g_updateTime_219e5f0, 0x2001};
        root->Update_ee0930(data);
    }
    Update085();
    Finish_6b5240();
}
