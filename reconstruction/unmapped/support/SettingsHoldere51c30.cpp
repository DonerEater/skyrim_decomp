// Source exposure: mixed (community headers and CrashLogger PDB names through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe51c30 SettingsHoldere51c30::GetSettings
// CI hash: 0xe51c30 ?GetSettings@SettingsHoldere51c30@@QEAAPEAVSettingse3e8f0@@XZ
// Adapted bodies: none.
#include "SettingsHoldere51c30.h"

// The settings of the object this one points to.
Settingse3e8f0* SettingsHoldere51c30::GetSettings()
{
    return owner->EnsureSettings();
}
