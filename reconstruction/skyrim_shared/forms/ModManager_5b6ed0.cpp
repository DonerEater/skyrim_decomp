// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through ModManager_5b6ed0.h; names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: adapted from the sibling body cited below, with the constants and the layout of the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5b6ed0 ModManager::FixModDependencies
// CI hash: 0x5b6ed0 ?FixModDependencies@ModManager@@SAXXZ
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b70000_4_o2.cpp:184 FixModDependencies (CC0-1.0)
// Adapted bodies: ModManager::FixModDependencies
// names, name, file, files: GUESS(low)
#include "ModManager_5b6ed0.h"

// Reads the list of active plugins, switches those off that lack a master file, and writes the list again.
void ModManager::FixModDependencies()
{
    OwningArray5b6ed0<BSFixedString> names(32);
    OwningArray5b6ed0<TESFile*>      files;

    TESDataHandler::ReadPluginsTxt(names, false);
    for (BSTArrayIterator<BSFixedString> name = names.Begin(), last = names.End(); name != last; ++name) {
        TESFile* const file = g_dataHandler219ded8->FindModByFileName_14016D1B0((*name).data());
        if (file) {
            if (!file->CheckMastersPresent() && file->IsChecked()) {
                file->SetChecked(false);
            }
            files.Add(file);
        }
    }
    TESDataHandler::WritePluginsTxt(files);
}
