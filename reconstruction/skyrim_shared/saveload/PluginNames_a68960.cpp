// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: drafted from the pinned image listing; the loop follows the merged 0x6273f0 (skyrim_shared/saveload/BGSSaveLoadManager_6273f0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xa68960 PluginNames_a68960::Functiona68960
// Adapted bodies: PluginNames_a68960::Functiona68960 follows BGSSaveLoadManager::Function6273f0 (skyrim_shared/saveload/BGSSaveLoadManager_6273f0).
#include "PluginNames_a68960.h"

namespace
{
    constexpr std::uint32_t kDefaultCacheSize = 0x4000;

    // The text of a string, or an empty one when it has none.
    inline const char* GetText(const BSFixedString& a_string)
    {
        // literal: OBSERVED; empty string
        return a_string.value ? a_string.value : "";
    }
}

// Marks the listed plugins as checked. guess: a plugin that is not loaded yet is opened first.
void PluginNames_a68960::Functiona68960()
{
    for (std::uint32_t index = 0; index < names.size(); ++index) {
        const char* name = GetText(*names[index]);
        TESFile* loaded = g_dataHandler219ded8->FindModByFileName_14016D1B0(name);
        if (!loaded) {
            FixedString260 directory;
            directory.Format(g_pathFormat17f6430, StaticSingleton::Op15999d0()->modFolder);
            // NOTE: original does not check the allocation, and neither stores nor frees the new file here.
            TESFile* opened = new TESFile(directory.c_str(), name, kDefaultCacheSize, 0, nullptr);
            if (opened->file) {
                opened->Function1cc730();
                opened->SetChecked(true);
            }
        } else {
            loaded->SetChecked(true);
        }
    }
}
