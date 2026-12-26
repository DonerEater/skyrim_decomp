// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: drafted from the pinned image listing, except the bodies that the headers name under Adapted bodies; names as labelled in the headers
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x6273f0 BGSSaveLoadManager::Function6273f0
// Adapted bodies: none in this file; the headers name their own
#include "BGSSaveLoadManager_6273f0.h"

namespace
{
    constexpr std::uint32_t kDefaultCacheSize = 0x4000;
}

// Marks the listed plugins as checked, then empties the list. guess: a plugin that is not loaded yet is opened first.
void BGSSaveLoadManager::Function6273f0()
{
    for (std::uint32_t index = 0; index < unk2D8.size(); ++index) {
        const char* name = unk2D8[index].value;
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
    unk2D8.clear(true);
}
