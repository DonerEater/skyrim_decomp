// Source exposure: mixed (the pinned image listing; community declarations, CrashLogger PDB names, run-time type information and sibling names through the included header).
// Code origin: drafted from the pinned image listing; the loop follows the merged 0x6273f0 (skyrim_shared/saveload/BGSSaveLoadManager_6273f0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PluginNames_a68960, Functiona68960, unk00, names, name, loaded, directory, opened, kDefaultCacheSize: GUESS(low); the class is not known
// GetText: GUESS(low); CommonLibSSE-NG has such a step in BSFixedString::c_str
// BSFixedString, BSTArray, TESFile, TESDataHandler, StaticSingleton: from BGSSaveLoadManager_6273f0.h and the headers it includes, labelled there
#pragma once

#include "BGSSaveLoadManager_6273f0.h"

// An object with a list of plugin names.
class PluginNames_a68960
{
public:
    // Marks the listed plugins as checked.
    void Functiona68960();  // compared: 0xa68960

    std::uint64_t            unk00[2];  // 00
    BSTArray<BSFixedString*> names;     // 10; guess: what the pointers lead to starts with the name
};
static_assert(offsetof(PluginNames_a68960, names) == 0x10, "PluginNames_a68960::names offset");
