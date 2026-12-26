// Source exposure: mixed (community headers; CrashLogger PDB names through the included headers; sibling sources; merged units; the pinned image listing and its run-time type information).
// Code origin: drafted from the pinned image listing; the record it fills and its name follow the cited sibling file, which has no body for this constructor; the setting types as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140c80000_e_o2.cpp:616
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x329ad0 AudioPrefSetting::AudioPrefSetting
// Adapted bodies: none here; the header names its own.
#include "AudioPrefSetting_329ad0.h"

// Names and registers the two settings of the next record: no category yet, at full volume.
AudioPrefSetting::AudioPrefSetting() :
    uIDSetting(MakeName(idName, sizeof(idName), g_idKey207e3a0), kNoID),
    fValueSetting(MakeName(valueName, sizeof(valueName), g_valueKey207e3a8), kFullVolume)
{
    ++ms_count31df740;
}
