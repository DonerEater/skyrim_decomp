// Source exposure: mixed (community declarations and names; CrashLogger PDB names; the executable's run-time type information; names from a 2013 linker map and a Fallout 4 symbol file; sibling f4_decomp names; a sibling body of f3_decomp through bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x371300 ConsoleFunctions::RefreshINI
// Adapted bodies: AutoMemContext in bscore/AutoMemContext.h, similar to momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (CC0-1.0).
#include "ConsoleFunctions_371300.h"

// Reads the settings again from up to three setting files in the settings folder and prints that it is done.
bool ConsoleFunctions::RefreshINI(const SCRIPT_PARAMETER*, ScriptData*, TESObjectREFR*, TESObjectREFR*, Script*,
                                  ScriptLocals*, double&, std::uint32_t&)
{
    char path[0x104];
    if (g_settingFile20b57a8) {
        strcpy_s(path, g_settingFolder332e070);
        strcat_s(path, g_settingFile20b57a8);
        CreateINISettingCollection()->ReadFrom(path);
    }
    if (g_settingFile20b57b0) {
        strcpy_s(path, g_settingFolder332e070);
        strcat_s(path, g_settingFile20b57b0);
        CreateINISettingCollection()->ReadFrom(path);
    }
    if (g_settingFile20b57b8) {
        strcpy_s(path, g_settingFolder332e070);
        strcat_s(path, g_settingFile20b57b8);
        CreateINIPrefSettingCollection()->ReadFrom(path);
    }
    g_31dfb70->Function90f1b0(g_string1841590);
    return true;
}
