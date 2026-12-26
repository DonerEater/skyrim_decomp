// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// BGSSaveLoadManager_6225b0, BGSSaveLoadManager_6225b0::RotateSaveBackups, SaveGameInfo_6225b0, SaveDataUtility_6225b0, SaveDataUtility_6225b0::GetSingleton, unk00, unk64, unkBB0, g_unk_20b5548, g_str_190b058, g_str_1b58020: GUESS(low) STANDIN
// characterSavesFolder2077cd8: GUESS(low); the name bsinput/BSWin32SaveDataSystemUtility_159ca60.h uses
// SaveDataUtility_6225b0::CreateSaveDirectory, SaveDataUtility_6225b0::PrepareFileSavePath: CRASHLOGGER_PDB(59818@2026.10.24); slots 1 and 2 of BSSaveDataSystemUtility
// a_path, a_mode, a_save, a_backup, a_fileName, a_dst, a_tmpSave, a_ignoreINI, a_pathName, fileName, savePath, basePath, older, oldest, characterSave, i, j, kPathSize, kExtensionLength: GUESS(low)
// _access: OBSERVED; the C runtime function the image imports, declared here
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) int __cdecl _access(const char* a_path, int a_mode);

// The save file helper of the platform, as far as this function uses it. guess: the object the singleton accessor returns.
class SaveDataUtility_6225b0
{
public:
    virtual ~SaveDataUtility_6225b0();                                                                   // 00
    virtual bool CreateSaveDirectory(const char* a_pathName, bool a_ignoreINI);                          // 01
    virtual int PrepareFileSavePath(const char* a_fileName, char* a_dst, bool a_tmpSave, bool a_ignoreINI);  // 02

    static SaveDataUtility_6225b0* GetSingleton();  // callee at 0x159a8d0
};

// The description of one save file, as far as this function reads it.
struct SaveGameInfo_6225b0
{
    std::uint8_t unk00[0x64];      // 000
    char unk64[0xBB0 - 0x64];      // 064; guess: the save's folder or name
    const char* unkBB0;            // BB0; the file name, or null
};
static_assert(offsetof(SaveGameInfo_6225b0, unkBB0) == 0xBB0, "SaveGameInfo_6225b0::unkBB0 offset");

extern const char* characterSavesFolder2077cd8;
extern std::int32_t g_unk_20b5548;  // guess: the number of backups to keep
extern const char g_str_190b058[];  // the text added once per backup generation
extern const char g_str_1b58020[];  // the name used when the save has none

// The manager of saving and loading, as far as this function uses it.
class BGSSaveLoadManager_6225b0
{
public:
    virtual ~BGSSaveLoadManager_6225b0();  // 00

    void RotateSaveBackups(SaveGameInfo_6225b0* a_save, bool a_backup);  // compared: 0x6225b0
};
