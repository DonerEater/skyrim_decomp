// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xa66330 FindIniSetting
// CI hash: 0xa66330 ?FindIniSetting@@YAPEAVSetting@@AEBUSettingName@@@Z
// Adapted bodies: none
#include "FreeFunction_a66330.h"

// Looks a setting up by name in the main collection first, and then among the preferences; null when neither has it.
Setting* FindIniSetting(const SettingName& a_name)
{
    Setting* setting = INISettingCollection::GetSetting(a_name.text);
    if (!setting) {
        setting = INIPrefSettingCollection::GetPrefSetting(a_name.text);
    }
    return setting;
}
