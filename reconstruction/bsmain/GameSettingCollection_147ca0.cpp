// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x147ca0 GameSettingCollection::WriteAllSettings
// Adapted bodies: none
#include "GameSettingCollection_147ca0.h"

// Iterates all entries in the settings map and writes each non-null setting while the handle is open.
bool GameSettingCollection::WriteAllSettings()
{
    bool ok = handle != nullptr;
    if (handle)
    {
        SettingMapEntry* pos = settings.GetFirstPos();
        while (pos != nullptr)
        {
            const char* key = nullptr;
            Setting* value = nullptr;
            settings.GetNext(pos, key, value);
            if (value != nullptr)
            {
                ok &= WriteSetting(value);
            }
        }
    }
    return ok;
}
