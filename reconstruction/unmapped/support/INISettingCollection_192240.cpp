// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x192240 INISettingCollection_192240::AddSetting
// CI hash: 0x192240 ?AddSetting@INISettingCollection_192240@@UEAAXPEAVSetting192240@@@Z
#include "INISettingCollection_192240.h"

#include <cstring>

// guess: adds a setting, unless there is one with the same name.
void INISettingCollection_192240::AddSetting(Setting192240* a_setting)
{
    const AutoMemContext context(0x66);
    if (!settings.IsEmpty()) {
        for (const SettingNode192240* node = &settings; node; node = node->next) {
            if (_stricmp(node->setting->GetName(), a_setting->GetName()) == 0) {
                Functionfc22c0(g_duplicateSettingFormat17ed910, a_setting->GetName());
                return;
            }
        }
    }
    settings.PushFront(a_setting);
}
