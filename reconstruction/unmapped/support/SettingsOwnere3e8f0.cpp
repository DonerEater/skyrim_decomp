// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-reconstruction.json
// 0xe3e8f0 SettingsOwnere3e8f0::GetSettings
// CI hash: 0xe3e8f0 ?GetSettings@SettingsOwnere3e8f0@@QEAAPEAVSettingse3e8f0@@XZ
// Adapted bodies: none.
#include "SettingsOwnere3e8f0.h"

// Its own settings.
Settingse3e8f0* SettingsOwnere3e8f0::GetSettings()
{
    return EnsureSettings();
}
