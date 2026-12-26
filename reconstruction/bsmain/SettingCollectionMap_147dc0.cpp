// Source exposure: mixed (community headers; CrashLogger PDB names; FNV sibling resemblance, not opened; the pinned image listing; the executable's RTTI).
// Code origin: original, from the pinned image listing; the classes come from the included reconstruction/bsmain/GameSettingCollection_147ca0.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/globalfunc_o2_nood_variant.cpp:52 (resembles the destructor of the included MemoryContextScope; not opened while drafting; nothing was adapted from it)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x147dc0 SettingCollectionMap::ReadAllSettings
// CI hash: 0x147dc0 ?ReadAllSettings@SettingCollectionMap@@UEAA_NXZ
// Adapted bodies: GetFirstPos and GetNext are those of the included header; the walk follows GameSettingCollection::WriteAllSettings in reconstruction/bsmain/GameSettingCollection_147ca0.cpp.
#include "SettingCollectionMap_147dc0.h"

namespace
{
    // Allocation context in force while the settings are read.
    constexpr std::uint32_t kSettingReadContext = 0x66;
}

// Under its own allocation context, reads every non-null setting of the map while the handle is open;
// returns false when the handle is closed or any read fails.
bool SettingCollectionMap::ReadAllSettings()
{
    MemoryContextScope context(kSettingReadContext);
    bool ok = handle != nullptr;
    if (handle) {
        SettingMapEntry* pos = settings.GetFirstPos();
        while (pos != nullptr) {
            const char* key = nullptr;
            Setting* value = nullptr;
            settings.GetNext(pos, key, value);
            if (value != nullptr) {
                ok &= ReadSetting(value);
            }
        }
    }
    return ok;
}
