// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x36d8e0 INISettingCollection::FindSettingByName
// Adapted bodies: none
#include "INISettingCollection_36d8e0.h"

Setting* INISettingCollection::FindSettingByName(const char* a_name)
{
    Setting* result = nullptr;
    if (a_name) {
        SettingNode* node = &settings;
        if (node) {
            for (; node && (node->next || node->item); node = node->next) {
                Setting* const setting = node->item;
                if (_stricmp(setting->name, a_name) == 0) {
                    result = setting;
                    break;
                }
            }
        }
    }
    return result;
}
